/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z
 * Callers:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 * Callees:
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z
 *     ??0locale@std@@QEAA@AEBV01@@Z
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z
 *     ??1locale@std@@QEAA@XZ
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 *     ?clear@ios_base@std@@QEAAXH_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  const struct std::locale::facet *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r9
  int v6; // ebx
  char v7; // dl
  __int64 v9; // r9
  int v10; // edx
  char v11; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h]
  __int64 v13; // [rsp+50h] [rbp-38h] BYREF
  char v14; // [rsp+58h] [rbp-30h]
  char v15[40]; // [rsp+60h] [rbp-28h] BYREF
  int v17; // [rsp+A0h] [rbp+18h]
  char v18; // [rsp+A8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v13, a1);
  if ( v14 )
  {
    std::locale::locale((std::locale *)&v18, *(const struct std::locale **)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 64));
    v3 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((std::locale *)&v18);
    std::locale::~locale((std::locale *)&v18);
    try
    {
      v4 = *(_QWORD *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL) + 72);
      v11 = 0;
      v12 = v4;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *))(*(_QWORD *)v3 + 72LL))(v3, v15, &v11);
      if ( v15[0] )
      {
        v2 = 4;
      }
      v17 = v2;
    }
    catch ( ... )
    {
      v9 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
      v10 = *(_DWORD *)(v9 + 16) | 4;
      if ( !*(_QWORD *)(v9 + 72) )
      {
        LOBYTE(v10) = *(_BYTE *)(v9 + 16) | 4;
      }
      std::ios_base::clear((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), v10, 1);
      v1 = a1;
      v2 = v17;
    }
  }
  v5 = v1 + *(int *)(*(_QWORD *)v1 + 4LL);
  if ( v2 )
  {
    v6 = *(_DWORD *)(v5 + 16) | v2;
    v7 = v6 | 4;
    if ( *(_QWORD *)(v5 + 72) )
    {
      v7 = v6;
    }
    std::ios_base::clear((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL)), v7, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v13);
  return v1;
}
