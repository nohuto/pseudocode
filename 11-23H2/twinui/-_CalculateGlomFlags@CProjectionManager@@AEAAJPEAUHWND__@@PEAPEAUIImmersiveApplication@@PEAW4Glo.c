/*
 * XREFs of ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x18034CA9C
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18034F8DC (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x18034EC60 (-_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_CalculateGlomFlags(
        CProjectionManager *this,
        HWND a2,
        struct IImmersiveApplication **a3,
        enum CProjectionManager::GlomFlags *a4)
{
  __int64 v5; // rdi
  int v8; // esi
  __int64 (__fastcall *v9)(__int64, HWND, struct IImmersiveApplication **); // rbx
  int v10; // ebx
  struct IImmersiveApplication *v11; // rax
  int v13; // [rsp+60h] [rbp+40h] BYREF
  int v14; // [rsp+70h] [rbp+50h] BYREF
  struct IImmersiveApplication *v15; // [rsp+78h] [rbp+58h] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 36);
  v15 = 0LL;
  *(_DWORD *)a4 = 0;
  v8 = 0;
  v9 = *(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplication **))(*(_QWORD *)v5 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  v10 = v9(v5, a2, &v15);
  if ( v10 >= 0 )
  {
    if ( CProjectionManager::_IsWindowPresentedInGlom(a2, v15) )
    {
      v8 = 1;
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v15 + 64LL))(v15, &v13) >= 0 )
      {
        if ( v13 )
        {
          v8 = 3;
          if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v15 + 72LL))(v15, &v14) >= 0 )
          {
            if ( v14 )
              v8 = 7;
          }
        }
      }
    }
    v11 = v15;
    v15 = 0LL;
    *a3 = v11;
    *(_DWORD *)a4 = v8;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v10;
}
