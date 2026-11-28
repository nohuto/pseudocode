/*
 * XREFs of ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000A600
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180009B90 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z @ 0x18000A6B0 (-CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CAppCrusher::_HasConfirmAppCloseCapability(CAppCrusher *this, struct IImmersiveApplication *a2)
{
  __int64 v2; // rax
  char v3; // si
  int (__fastcall *v5)(struct IImmersiveApplication *, __int64, GUID *, __int64 *); // rbx
  bool *v6; // r9
  CAppCrusher *v8; // [rsp+50h] [rbp+8h] BYREF
  DWORD dwProcessId; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v8 = this;
  v2 = *(_QWORD *)a2;
  v3 = 0;
  LOBYTE(v8) = 0;
  v10 = 0LL;
  v5 = *(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  if ( v5(a2, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v10) >= 0
    && (*(int (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v10 + 48LL))(v10, &dwProcessId) >= 0 )
  {
    CallerIdentity::CheckProcessCapability(dwProcessId, L"confirmAppClose", (const unsigned __int16 *)&v8, v6);
    v3 = (char)v8;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v3;
}
