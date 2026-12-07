/*
 * XREFs of ??0CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 *     ?DxgkProcessNotify@@YAXPEAU_EPROCESS@@PEAXPEAU_PS_CREATE_NOTIFY_INFO@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

CTempW32ThreadNonPaged *__fastcall CTempW32ThreadNonPaged::CTempW32ThreadNonPaged(CTempW32ThreadNonPaged *this)
{
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8

  memset(this, 0, 0xC8uLL);
  *((_BYTE *)this + 200) = 0;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
  v3 = CurrentThreadWin32Thread;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
    if ( v4 )
    {
      if ( *(_DWORD *)(v4 + 8) )
      {
        *(_QWORD *)this = v4;
        Global = DXGGLOBAL::GetGlobal();
        if ( (*(int (__fastcall **)(_QWORD))(*((_QWORD *)Global + 38069) + 8LL))(*v3) <= 1 )
        {
          WdLogSingleEntry1(1LL, 85LL);
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v8, v7, v9, 0LL, 2, -1, L"newRefCount > 1", 85, 0, 0, 0, 0);
            }
          }
        }
      }
    }
  }
  else
  {
    ExInitializeFastOwnerEntry((__int64)this + 56);
    ExInitializeFastOwnerEntry((__int64)this + 128);
    *((_DWORD *)this + 11) |= 4u;
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)this, 0LL);
    *((_BYTE *)this + 200) = 1;
  }
  return this;
}
