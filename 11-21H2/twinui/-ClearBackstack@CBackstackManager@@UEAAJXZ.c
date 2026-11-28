/*
 * XREFs of ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801738B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1800176DC (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180018F74 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18002BBEC (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180174958 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CBackstackManager::ClearBackstack(CBackstackManager *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int ImmersiveAppArray; // r14d
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int i; // esi
  struct IImmersiveApplicationArray *v9; // rbx
  int (__fastcall *v10)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  struct _FILETIME *v11; // r8
  CBackstackManager *v12; // rcx
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  struct IImmersiveApplicationArray *v15; // [rsp+38h] [rbp-28h] BYREF
  struct IImmersiveApplication *v16[2]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_ClearBackstack_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)((char *)this - 96), &v15);
  if ( ImmersiveAppArray >= 0 )
  {
    v14 = 0;
    v6 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v15 + 24LL))(
           v15,
           &v14);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AC,
        (int)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_15;
    }
    for ( i = 0; i < v14; ++i )
    {
      v9 = v15;
      v16[0] = 0LL;
      v10 = *(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v15 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
      if ( v10(v9, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, v16) >= 0
        && !BackstackHelpers::IsBackstackTimestampForApp(v16[0], &BackstackHelpers::s_FILETIME_MIN, v11)
        && !CBackstackManager::_IsAppVisible(v12, v16[0]) )
      {
        CBackstackManager::_RemoveApp((__int64)this - 96, v16[0], 1, 1LL);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_ClearBackstack_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v7 = ImmersiveAppArray;
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return v7;
}
