/*
 * XREFs of ?GetEffectsList@CAPOWrapperClient@@UEAAJPEAPEAU_GUID@@PEAIPEAX@Z
 * Callers:
 *     ?GetEffectsList@CAPOWrapperClient@@W7EAAJPEAPEAU_GUID@@PEAIPEAX@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAPOWrapperClient::GetEffectsList(
        CAPOWrapperClient *this,
        struct _GUID **a2,
        unsigned int *a3,
        void *a4)
{
  void *v8; // rbx
  HANDLE CurrentProcess; // rax
  const char *v10; // r9
  int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HANDLE TargetHandle; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 8) && g_ADGProcess )
  {
    TargetHandle = 0LL;
    if ( a4 )
    {
      v8 = *(void **)&g_ADGProcess[2].LockCount;
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, a4, v8, &TargetHandle, 0, 0, 2u) )
      {
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0xDD,
                 (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\apowrapperclient.cpp",
                 v10);
      }
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID **, unsigned int *))(**((_QWORD **)this + 8) + 48LL))(
            *((_QWORD *)this + 8),
            a2,
            a3);
    if ( v12 >= 0 )
    {
      return 0LL;
    }
    v13 = 224LL;
  }
  else
  {
    v12 = -2147024809;
    v13 = 208LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\apowrapperclient.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
