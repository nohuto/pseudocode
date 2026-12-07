/*
 * XREFs of DisplayBootBitmap
 * Callers:
 *     DisplayFilter
 *     Phase1InitializationDiscard
 * Callees:
 *     _guard_dispatch_icall
 *     InbvAcquireLock
 *     InbvGetResourceAddress
 *     InbvIsBootDriverInstalled
 *     InbvReleaseLock
 *     InbvReleaseResources
 *     InbvSetTextColor
 *     InbvSolidColorFill
 *     PsCreateSystemThread
 *     RotBarInit
 *     ZwClose
 */

int __fastcall DisplayBootBitmap(char a1)
{
  int v1; // ebx
  __int64 (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rax
  __int64 ResourceAddress; // rsi
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  void (__fastcall *v11)(__int64, _QWORD, _QWORD); // rax
  void (__fastcall *v12)(__int64, _QWORD, _QWORD); // rax
  __int64 v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+20h] [rbp-28h]
  HANDLE ThreadHandle; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( byte_140D18210 )
  {
    InbvAcquireLock();
    RotBarSelection = 0;
    InbvReleaseLock();
  }
  ShowProgressBar = 0;
  if ( a1 )
  {
    InbvSetTextColor();
    LODWORD(v14) = 0;
    InbvSolidColorFill(0LL, 0LL, 0x27Fu, 479LL, v14);
    LODWORD(v15) = 0;
    InbvSolidColorFill(0LL, 421LL, 0x27Fu, 479LL, v15);
    ResourceAddress = InbvGetResourceAddress(6LL);
    v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))InbvGetResourceAddress(7LL);
    v5 = qword_140C6AC18;
    v1 = 0;
    v6 = v3;
    if ( qword_140C6AC18 )
    {
      v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(qword_140C6AC18 + 72);
      if ( v3 )
      {
        LODWORD(v3) = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))v3)(32LL, 80LL, 631LL, 400LL);
        v5 = qword_140C6AC18;
      }
    }
    if ( v6 )
    {
      if ( v5 )
      {
        v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v5 + 96);
        if ( v3 )
        {
          LODWORD(v3) = v3(v6, 0LL, 419LL);
          v5 = qword_140C6AC18;
        }
      }
    }
    if ( ResourceAddress )
    {
      if ( v5 )
      {
        v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v5 + 96);
        if ( v3 )
        {
          LODWORD(v3) = v3(ResourceAddress, 0LL, 0LL);
        }
      }
    }
LABEL_29:
    if ( !byte_140D18210 )
    {
      return (int)v3;
    }
    goto LABEL_30;
  }
  if ( !InbvIsBootDriverInstalled() )
  {
    LODWORD(v3) = (unsigned int)InbvReleaseResources();
    return (int)v3;
  }
  qword_140C6AC10 = (__int64 (__fastcall *)(_QWORD))DisplayFilter;
  v7 = InbvGetResourceAddress(1LL);
  v8 = InbvGetResourceAddress(4LL);
  v9 = qword_140C6AC18;
  v10 = v8;
  if ( v7 )
  {
    v1 = 1;
    if ( qword_140C6AC18 )
    {
      v11 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(qword_140C6AC18 + 96);
      if ( v11 )
      {
        v11(v7, 0LL, 0LL);
        v9 = qword_140C6AC18;
      }
    }
  }
  if ( v10 )
  {
    if ( v9 )
    {
      v12 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v9 + 96);
      if ( v12 )
      {
        v12(v10, 0LL, 0LL);
      }
    }
  }
  if ( !byte_140D18210 )
  {
    ThreadHandle = 0LL;
    LODWORD(v3) = PsCreateSystemThread(&ThreadHandle, 0, 0LL, 0LL, 0LL, InbvRotateGuiBootDisplay, 0LL);
    if ( (int)v3 >= 0 )
    {
      LODWORD(v3) = ZwClose(ThreadHandle);
      byte_140D18210 = 1;
    }
    goto LABEL_29;
  }
LABEL_30:
  InbvAcquireLock();
  RotBarSelection = v1;
  if ( v1 == 1 )
  {
    RotBarInit();
  }
  LODWORD(v3) = (unsigned int)InbvReleaseLock();
  return (int)v3;
}
