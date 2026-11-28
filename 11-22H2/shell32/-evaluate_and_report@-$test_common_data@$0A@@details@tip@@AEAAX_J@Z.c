/*
 * XREFs of ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x180083254
 * Callers:
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ @ 0x180061604 (--1-$test_common_data@$0A@@details@tip@@QEAA@XZ.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x180083110 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@EEAAXXZ @ 0x1800CED00 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@EE.c)
 * Callees:
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18008349C (-data@-$test_common_data@$0A@@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800D75EC (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall tip::details::test_common_data<0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  char v5; // al
  unsigned __int8 v6; // al
  unsigned int v7; // edx
  unsigned int v8; // eax
  __int64 v9; // r8
  int v10; // edx
  int *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  FARPROC ProcAddress; // rax
  __int64 result; // rax
  HMODULE KernelBaseModuleHandle; // rax
  unsigned int v19; // eax
  int v20; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B0h]
  int v22; // [rsp+50h] [rbp-A8h]
  __int128 v23; // [rsp+54h] [rbp-A4h]
  int v24; // [rsp+64h] [rbp-94h]
  char v25; // [rsp+68h] [rbp-90h]
  __int16 v26; // [rsp+6Ah] [rbp-8Eh]
  __int64 v27; // [rsp+70h] [rbp-88h]
  __int64 v28; // [rsp+78h] [rbp-80h]
  _QWORD *v29; // [rsp+88h] [rbp-70h]
  int v30; // [rsp+90h] [rbp-68h]
  __int64 v31; // [rsp+98h] [rbp-60h]
  __int16 v32; // [rsp+A0h] [rbp-58h]
  int v33; // [rsp+ACh] [rbp-4Ch]
  int v34; // [rsp+B0h] [rbp-48h]
  _QWORD v35[3]; // [rsp+C0h] [rbp-38h] BYREF
  unsigned __int64 v36; // [rsp+D8h] [rbp-20h]

  (**(void (__fastcall ***)(_QWORD))*a1)(*a1);
  v5 = *((_BYTE *)a1 + 128);
  if ( !v5 )
  {
    *((_BYTE *)a1 + 128) = 3;
    *((_WORD *)a1 + 65) = 16394;
    a1[17] = 0LL;
    goto LABEL_28;
  }
  if ( v5 == 4 )
  {
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  if ( v5 != 1 )
  {
LABEL_28:
    if ( (a1[7] & 0x800) != 0 )
      goto LABEL_22;
  }
  if ( (*(_DWORD *)(a1[1] + 4LL) & 0x1000) == 0 )
    goto LABEL_3;
LABEL_22:
  v6 = 1;
LABEL_4:
  v7 = v6;
  v8 = v6 | 2;
  if ( (*(_DWORD *)(a1[1] + 4LL) & 0x200) != 0 )
    LOBYTE(v7) = 1;
  else
    v8 = v7;
  v9 = v8 | 4;
  if ( !(_BYTE)v7 )
    v9 = v8;
  tip::details::test_common_data<0>::data(a1, v35, v9);
  memset_0(&v20, 0, 0x78uLL);
  v10 = *((_DWORD *)a1 + 37);
  if ( v10 )
    v20 = *((_DWORD *)a1 + 37);
  else
    v20 = *(_DWORD *)a1[1];
  v11 = (int *)a1[1];
  v21 = *((_QWORD *)v11 + 1);
  v22 = v11[1];
  v23 = *((_OWORD *)a1 + 7);
  v24 = *((_DWORD *)a1 + 14) | 0x200000;
  v25 = *((_BYTE *)a1 + 128);
  v26 = *((_WORD *)a1 + 65);
  v27 = a1[17];
  v28 = a2;
  if ( v35[2] )
  {
    v12 = v35;
    if ( v36 >= 0x10 )
      v12 = (_QWORD *)v35[0];
  }
  else
  {
    v12 = 0LL;
  }
  v29 = v12;
  v33 = *((_DWORD *)a1 + 36);
  if ( v10 )
    v34 = *v11;
  else
    v34 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = a1[8];
  if ( v15 != a1[9] )
  {
    do
    {
      v19 = *(_DWORD *)(v15 + 8);
      if ( v19 != (_DWORD)v13 )
        v14 = v15;
      v15 += 168LL;
      if ( v19 == (_DWORD)v13 )
        v19 = v13;
      v13 = v19;
    }
    while ( v15 != a1[9] );
    if ( v14 )
    {
      v30 = *(_DWORD *)(v14 + 8);
      v31 = *(_QWORD *)(v14 + 56);
      v32 = *(_WORD *)(v14 + 64);
    }
  }
  ProcAddress = (FARPROC)`TestReport'::`2'::s_pfnTestReport;
  if ( `TestReport'::`2'::s_pfnTestReport
    || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestReport"),
        (`TestReport'::`2'::s_pfnTestReport = (__int64)ProcAddress) != 0) )
  {
    ((void (__fastcall *)(int *, __int64, __int64))ProcAddress)(&v20, v15, v13);
  }
  result = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 24LL))(*a1, &v20);
  if ( v36 >= 0x10 )
    return std::_Deallocate<16,0>(v35[0], v36 + 1);
  return result;
}
