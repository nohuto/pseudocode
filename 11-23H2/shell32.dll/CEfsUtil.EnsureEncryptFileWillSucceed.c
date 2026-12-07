/*
 * XREFs of ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z
 *     SHEncryptFile
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CEfsUtil::EnsureEncryptFileWillSucceed(CEfsUtil *this, __int64 a2)
{
  int v3; // r12d
  HANDLE v4; // rcx
  int Error; // ebx
  bool v7; // zf
  HANDLE CurrentProcess; // rax
  HANDLE v9; // rdi
  void *v10; // rbx
  HANDLE v11; // rax
  CEfsUtil *v12; // rcx
  _DWORD *v13; // rdi
  int CurrentKey; // eax
  bool v15; // cc
  LPVOID v16; // rax
  unsigned int v18; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v21[8]; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  v4 = 0LL;
  TargetHandle = 0LL;
  if ( !a2 )
  {
    Error = -2147024891;
    goto LABEL_31;
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  if ( CEfsUtil::_hUIEvent )
  {
    CurrentProcess = GetCurrentProcess();
    v9 = CEfsUtil::_hUIEvent;
    v10 = CurrentProcess;
    v11 = GetCurrentProcess();
    v7 = !DuplicateHandle(v11, v9, v10, &TargetHandle, 0, 0, 2u);
  }
  else
  {
    v3 = 1;
    CEfsUtil::_hUIEvent = CreateEventW(0LL, 1, 0, 0LL);
    v7 = CEfsUtil::_hUIEvent == 0LL;
  }
  if ( v7 )
  {
    Error = ResultFromKnownLastError();
LABEL_29:
    LeaveCriticalSection(&CEfsUtil::_csPromptUI);
    goto LABEL_30;
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
  if ( !TargetHandle )
  {
    Error = CEfsUtil::CanEncrypt((void **)this, &v18, &v19);
    if ( Error < 0 )
    {
      goto LABEL_27;
    }
    if ( !CEfsUtil::SmartcardCredsNeededError(v18) )
    {
      goto LABEL_27;
    }
    if ( !v19 )
    {
      Error = EfsUIUtilSelectCard(a2);
      if ( Error < 0 )
      {
        goto LABEL_27;
      }
    }
    v13 = (_DWORD *)((char *)this + 8);
    *((_DWORD *)this + 2) = 0;
    CurrentKey = EfsUtilGetCurrentKey(0LL, (__int64)this + 8, (__int64)v21, 0LL);
    if ( *((_DWORD *)this + 2) )
    {
      v16 = operator new((unsigned int)*v13);
      *((_QWORD *)this + 2) = v16;
      if ( !v16 )
      {
        *v13 = 0;
        Error = -2147024882;
        goto LABEL_27;
      }
      CurrentKey = EfsUtilGetCurrentKey((__int64)v16, (__int64)this + 8, (__int64)v21, 0LL);
      v15 = CurrentKey <= 0;
      if ( !CurrentKey )
      {
        if ( !v19 )
        {
          goto LABEL_27;
        }
        CurrentKey = EfsUIUtilPromptForPinDialog(a2, 0LL, *((_QWORD *)this + 2), (unsigned int)*v13);
        goto LABEL_26;
      }
    }
    else
    {
      v15 = CurrentKey <= 0;
    }
    if ( !v15 )
    {
      Error = (unsigned __int16)CurrentKey | 0x80070000;
      goto LABEL_27;
    }
LABEL_26:
    Error = CurrentKey;
    goto LABEL_27;
  }
  Error = CEfsUtil::FailIfOtherPromptsActive(v12, TargetHandle);
  if ( Error >= 0 )
  {
    Error = CEfsUtil::CanEncrypt((void **)this, &v18, &v19);
    if ( Error >= 0 && CEfsUtil::SmartcardCredsNeededError(v18) )
    {
      Error = -2147024891;
    }
  }
LABEL_27:
  if ( v3 )
  {
    SetEvent(CEfsUtil::_hUIEvent);
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
    CloseHandle(CEfsUtil::_hUIEvent);
    CEfsUtil::_hUIEvent = 0LL;
    goto LABEL_29;
  }
LABEL_30:
  v4 = TargetHandle;
LABEL_31:
  if ( v4 )
  {
    CloseHandle(v4);
  }
  return (unsigned int)Error;
}
