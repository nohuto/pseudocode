/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180217E84
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18022034C (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x1802236C0 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180223814 (-SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18027FA0C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001FC1C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18021AD9C (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18021BC20 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180228C88 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18022A4E0 (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 *a1, _WORD *a2)
{
  __int64 *v3; // rbx
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rax
  __int16 v11; // ax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v16; // r9
  int v17; // edx
  _BYTE v18[56]; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1;
  v4 = 0;
  v5 = std::char_traits<unsigned short>::length(a2);
  v6 = v5;
  v7 = *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 40);
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0LL;
  else
    v8 = v7 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(v18, v3);
  if ( v18[8] )
  {
    v9 = *v3;
    v10 = *(int *)(*v3 + 4);
    if ( (*(_DWORD *)((_BYTE *)v3 + v10 + 24) & 0x1C0) != 0x40 )
    {
      while ( v8 > 0 )
      {
        try
        {
          v11 = std::basic_streambuf<unsigned short>::sputc(
                  *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 72),
                  *(unsigned __int16 *)((char *)v3 + *(int *)(*v3 + 4) + 88));
        }
        catch ( ... )
        {
          v16 = (__int64)a1 + *(int *)(*a1 + 4);
          v17 = *(_DWORD *)(v16 + 16) | 4;
          if ( !*(_QWORD *)(v16 + 72) )
            v17 = *(_DWORD *)(v16 + 16) | 4;
          std::ios_base::clear((std::ios_base *)((char *)a1 + *(int *)(*a1 + 4)), v17, 1);
          v3 = a1;
          v4 = 0;
          goto LABEL_19;
        }
        if ( v11 == -1 )
          goto LABEL_15;
        --v8;
      }
      v9 = *v3;
    }
    v12 = *(__int64 *)((char *)v3 + *(int *)(v9 + 4) + 72);
    if ( (*(__int64 (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v12 + 72LL))(v12, a2, v6) == v6 )
    {
      while ( v8 > 0 )
      {
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 72),
                                 *(unsigned __int16 *)((char *)v3 + *(int *)(*v3 + 4) + 88)) == 0xFFFF )
          goto LABEL_15;
        --v8;
      }
    }
    else
    {
LABEL_15:
      v4 = 4;
    }
    *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 40) = 0LL;
  }
  else
  {
    v4 = 4;
  }
LABEL_19:
  v13 = (__int64)v3 + *(int *)(*v3 + 4);
  if ( v4 )
  {
    v14 = v4 | *(_DWORD *)(v13 + 16) | 4;
    if ( *(_QWORD *)(v13 + 72) )
      v14 = v4 | *(_DWORD *)(v13 + 16);
    std::ios_base::clear((std::ios_base *)v13, v14, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(v18);
  return v3;
}
