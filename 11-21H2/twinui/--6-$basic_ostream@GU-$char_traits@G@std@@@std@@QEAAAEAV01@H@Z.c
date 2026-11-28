/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x18021BD1C
 * Callers:
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180223814 (-SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18027FA0C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180219E1C (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18021ACA0 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18021AD9C (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18021BBC8 (--1locale@std@@QEAA@XZ.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18021BC20 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180228C88 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::basic_ostream<unsigned short>::operator<<(__int64 *a1)
{
  __int64 *v1; // rdi
  int v2; // ebx
  const struct std::locale::facet *v3; // r14
  __int64 v4; // rcx
  char *v5; // r9
  int v6; // edx
  char *v8; // r9
  int v9; // edx
  char v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h]
  __int64 *v12; // [rsp+50h] [rbp-38h] BYREF
  char v13; // [rsp+58h] [rbp-30h]
  char v14[40]; // [rsp+60h] [rbp-28h] BYREF
  int v16; // [rsp+A0h] [rbp+18h]
  char v17; // [rsp+A8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v12, a1);
  if ( v13 )
  {
    std::locale::locale((std::locale *)&v17, *(const struct std::locale **)((char *)v1 + *(int *)(*v1 + 4) + 64));
    v3 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((std::locale *)&v17);
    std::locale::~locale((std::locale *)&v17);
    try
    {
      v4 = *(__int64 *)((char *)v1 + *(int *)(*v1 + 4) + 72);
      v10 = 0;
      v11 = v4;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *))(*(_QWORD *)v3 + 72LL))(v3, v14, &v10);
      if ( v14[0] )
        v2 = 4;
      v16 = v2;
    }
    catch ( ... )
    {
      v8 = (char *)a1 + *(int *)(*a1 + 4);
      v9 = *((_DWORD *)v8 + 4) | 4;
      if ( !*((_QWORD *)v8 + 9) )
        v9 = *((_DWORD *)v8 + 4) | 4;
      std::ios_base::clear((std::ios_base *)((char *)a1 + *(int *)(*a1 + 4)), v9, 1);
      v1 = a1;
      v2 = v16;
    }
  }
  v5 = (char *)v1 + *(int *)(*v1 + 4);
  if ( v2 )
  {
    v6 = v2 | *((_DWORD *)v5 + 4) | 4;
    if ( *((_QWORD *)v5 + 9) )
      v6 = v2 | *((_DWORD *)v5 + 4);
    std::ios_base::clear((std::ios_base *)((char *)v1 + *(int *)(*v1 + 4)), v6, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v12);
  return v1;
}
