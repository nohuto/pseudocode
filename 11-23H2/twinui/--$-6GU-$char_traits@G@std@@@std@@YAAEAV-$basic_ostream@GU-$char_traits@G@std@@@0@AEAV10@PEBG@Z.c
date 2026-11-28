/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18022F574
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180235944 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180238DE0 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180238F34 (-SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18029700C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800430F0 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1802318B0 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1802324F4 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18023DADC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18023F3F4 (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1, _WORD *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rsi
  int v9; // eax
  __int16 v10; // ax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // edx
  __int64 v16; // r9
  int v17; // edx
  _BYTE v18[56]; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1;
  v4 = 0;
  v5 = std::char_traits<unsigned short>::length(a2);
  v6 = v5;
  v7 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40);
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0LL;
  else
    v8 = v7 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(v18, v3);
  if ( v18[8] )
  {
    v9 = *(_DWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 24) & 0x1C0;
    if ( v9 != 64 )
    {
      while ( v8 > 0 )
      {
        try
        {
          v10 = std::basic_streambuf<unsigned short>::sputc(
                  *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72),
                  *(unsigned __int16 *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 88));
        }
        catch ( ... )
        {
          v16 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
          v17 = *(_DWORD *)(v16 + 16) | 4;
          if ( !*(_QWORD *)(v16 + 72) )
            v17 = *(_DWORD *)(v16 + 16) | 4;
          std::ios_base::clear((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), v17, 1);
          v3 = a1;
          v4 = 0;
          goto LABEL_19;
        }
        if ( v10 == -1 )
        {
          v4 = 4;
          goto LABEL_16;
        }
        --v8;
      }
    }
    v11 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72);
    if ( (*(__int64 (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v11 + 72LL))(v11, a2, v6) == v6 )
    {
      while ( v8 > 0 )
      {
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72),
                                 *(unsigned __int16 *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 88)) == 0xFFFF )
          goto LABEL_15;
        --v8;
      }
    }
    else
    {
LABEL_15:
      v4 = 4;
    }
LABEL_16:
    *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40) = 0LL;
  }
  else
  {
    v4 = 4;
  }
LABEL_19:
  v12 = v3 + *(int *)(*(_QWORD *)v3 + 4LL);
  if ( v4 )
  {
    v13 = *(_DWORD *)(v12 + 16) | v4;
    v14 = v13 | 4;
    if ( *(_QWORD *)(v12 + 72) )
      v14 = v13;
    std::ios_base::clear((std::ios_base *)v12, v14, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(v18);
  return v3;
}
