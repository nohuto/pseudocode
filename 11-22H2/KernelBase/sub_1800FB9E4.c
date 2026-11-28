/*
 * XREFs of sub_1800FB9E4 @ 0x1800FB9E4
 * Callers:
 *     sub_1800F0D30 @ 0x1800F0D30 (sub_1800F0D30.c)
 *     sub_18012C6CC @ 0x18012C6CC (sub_18012C6CC.c)
 * Callees:
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18012CC68 @ 0x18012CC68 (sub_18012CC68.c)
 */

__int64 __fastcall sub_1800FB9E4(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  BOOL v8; // ebp
  unsigned int v9; // edi
  NTSTATUS (__cdecl *RtlQueryFeatureConfiguration)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION); // rax
  HMODULE v11; // rax
  int v12; // edx
  int v13; // eax
  unsigned int v14; // ecx
  _BYTE v16[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+40h] [rbp-38h]

  v4 = 0;
  v8 = a3 == 0;
  v9 = 0;
  v17 = 0LL;
  v18 = 0;
  RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))qword_180384E98;
  if ( !qword_180384E98 )
  {
    v11 = (HMODULE)sub_18012CC68();
    RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))GetProcAddress(v11, "RtlQueryFeatureConfiguration");
    qword_180384E98 = (__int64)RtlQueryFeatureConfiguration;
    if ( !RtlQueryFeatureConfiguration )
    {
      v12 = -1073741511;
      goto LABEL_9;
    }
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, BOOL, _BYTE *, __int64 *))RtlQueryFeatureConfiguration)(a2, v8, v16, &v17);
  v12 = v13;
  if ( v13 )
  {
    if ( v13 != 279 )
      goto LABEL_9;
    v14 = HIDWORD(v17);
    v9 = 1;
  }
  else
  {
    v14 = HIDWORD(v17);
    v9 = 1;
    *(_DWORD *)a1 = (HIDWORD(v17) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v14) & 0x3F;
    *(_DWORD *)(a1 + 12) = v18;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v14 >> 14;
    *(_DWORD *)(a1 + 20) = (v14 >> 6) & 1;
  }
  *(_DWORD *)(a1 + 16) = (v14 >> 7) & 1;
LABEL_9:
  if ( a4 )
  {
    LOBYTE(v4) = v12 != -2147483614;
    *a4 = v4;
  }
  return v9;
}
