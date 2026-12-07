/*
 * XREFs of VhdiAutoAttachOneVhd
 * Callers:
 *     VhdAutoAttachVirtualDisks
 *     VhdDeferredAutoAttachVirtualDisks
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     McTemplateK0hzr0d_EtwWriteTransfer
 *     memmove
 *     RtlAcquirePrivilege
 *     RtlReleasePrivilege
 *     VhdiMountVhdFile
 */

void __fastcall VhdiAutoAttachOneVhd(_WORD *Src, _OWORD *a2, ULONG a3)
{
  __int64 v6; // r9
  size_t v7; // rsi
  char *Pool2; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // ebx
  __int64 v16; // r9
  ULONG Privilege; // [rsp+30h] [rbp-49h] BYREF
  PVOID ReturnedState; // [rsp+38h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+40h] [rbp-39h] BYREF
  PVOID *p_ReturnedState; // [rsp+60h] [rbp-19h]
  __int64 v21; // [rsp+68h] [rbp-11h]
  _BYTE v22[16]; // [rsp+70h] [rbp-9h] BYREF
  _OWORD *v23; // [rsp+80h] [rbp+7h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  ULONG *p_Privilege; // [rsp+90h] [rbp+17h]
  __int64 v26; // [rsp+98h] [rbp+1Fh]

  if ( Src )
  {
    ReturnedState = 0LL;
    if ( PnpSetupOOBEInProgress && PnpSetupUpgradeInProgress )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( Src[v6] );
      v7 = 2 * v6 + 2;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v6 + 42, 'BdhV');
      v9 = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 4) = a3;
        *(_OWORD *)(Pool2 + 20) = *a2;
        memmove(Pool2 + 36, Src, v7);
        v10 = (_QWORD *)qword_140CF8468;
        if ( *(PVOID **)qword_140CF8468 != &qword_140CF8460 )
        {
          __fastfail(3u);
        }
        *v9 = &qword_140CF8460;
        v9[1] = v10;
        *v10 = v9;
        qword_140CF8468 = (__int64)v9;
      }
    }
    else
    {
      Privilege = 28;
      v11 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
      LOBYTE(v15) = v11;
      if ( v11 < 0 || (v15 = VhdiMountVhdFile(Src, a3, 0, a2), RtlReleasePrivilege(ReturnedState), v15 < 0) )
      {
        if ( (Microsoft_Windows_Kernel_IOEnableBits & 4) != 0 )
        {
          v16 = -1LL;
          do
          {
            ++v16;
          }
          while ( Src[v16] );
          McTemplateK0hzr0d_EtwWriteTransfer(v13, v12, v14, v16, (__int64)Src, v15);
        }
        if ( (unsigned int)dword_140C03838 > 5 && tlgKeywordOn((__int64)&dword_140C03838, 0x400000000000LL) )
        {
          ReturnedState = (PVOID)0x2000000;
          p_ReturnedState = &ReturnedState;
          v21 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v22, (const size_t *)Src);
          v23 = a2;
          p_Privilege = &Privilege;
          v24 = 16LL;
          Privilege = a3;
          v26 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C03838,
            (unsigned __int8 *)&byte_14003A8E7,
            0LL,
            0LL,
            6u,
            &v19);
        }
      }
    }
  }
}
