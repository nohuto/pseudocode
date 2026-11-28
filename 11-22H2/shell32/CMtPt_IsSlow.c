/*
 * XREFs of CMtPt_IsSlow @ 0x1802D3880
 * Callers:
 *     PathIsSlowW @ 0x1802D42B0 (PathIsSlowW.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006989C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800B2B9C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPt_IsSlow(const WCHAR *a1)
{
  unsigned int v1; // edi
  CMountPoint *v2; // rbx
  CMountPoint *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)CMountPoint::GetMountPoint(a1, 1u, &v4) >= 0 )
  {
    v2 = v4;
    v1 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 512LL))(v4);
    CMountPoint::Release(v2);
  }
  return v1;
}
