/*
 * XREFs of ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800E2180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x1800E1020 (-_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z.c)
 *     GetTimeZoneDisplayName @ 0x1801F2FC4 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1801F30B0 (GetTimeZoneInfo.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::s_EnumCallBack(unsigned __int16 *a1, void *a2)
{
  unsigned int v3; // ebx
  char *v4; // rax
  char *v5; // rdi
  _WORD *v6; // rcx
  char *v7; // r8
  __int64 v8; // rdx
  __int16 v9; // ax
  _WORD *v10; // rax
  CTimeZoneLogicSingleton *v11; // rcx
  int v13; // [rsp+20h] [rbp-18h]
  int v14; // [rsp+24h] [rbp-14h]

  v3 = 1;
  if ( (int)GetTimeZoneInfo(a1) >= 0 && !v14 )
  {
    v4 = (char *)operator new(0x204uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      v6 = v4 + 256;
      v7 = (char *)((char *)a1 - (v4 + 256));
      v8 = 128LL;
      do
      {
        if ( v8 == -2147483518 )
          break;
        v9 = *(_WORD *)((char *)v6 + (_QWORD)v7);
        if ( !v9 )
          break;
        *v6++ = v9;
        --v8;
      }
      while ( v8 );
      v10 = v6 - 1;
      if ( v8 )
        v10 = v6;
      *v10 = 0;
      if ( v8 )
      {
        *((_DWORD *)v5 + 128) = v13;
        if ( (int)GetTimeZoneDisplayName(a1) >= 0 )
        {
          if ( (int)CTimeZoneLogicSingleton::_InsertTimeZone(v11, (struct TIME_ZONE_INFORMATION_EX *)v5) >= 0 )
            return v3;
          v3 = 0;
        }
      }
      operator delete(v5);
      return v3;
    }
    return 0;
  }
  return v3;
}
