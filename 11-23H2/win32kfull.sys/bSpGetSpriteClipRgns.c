/*
 * XREFs of ?bSpGetSpriteClipRgns@@YAHPEAUHDEV__@@AEAVRGNOBJAPI@@@Z
 * Callers:
 *     ?GdiGetSpriteClipRgns@@YAHPEAUHDEV__@@PEAUHRGN__@@@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 */

__int64 __fastcall bSpGetSpriteClipRgns(_QWORD *a1, struct RGNOBJAPI *a2)
{
  bool v4; // zf
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 i; // rbx
  __int64 *v8; // r8
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  if ( a1[11] )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v11);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v11);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v13);
    v4 = *(_QWORD *)a2 == 0LL;
    v5 = a1[98];
    v12 = v5;
    if ( !v4 && v5 && v11 && v13 )
    {
      RGNOBJ::vSet((__int64)&v12);
      RGNOBJ::vSet((__int64)&v11);
      RGNOBJ::vSet((__int64)&v13);
      for ( i = a1[11]; ; i = *(_QWORD *)(i + 24) )
      {
        if ( !i )
        {
          RGNOBJAPI::bSwap((__int64)a2, (__int64)&v12);
          a1[98] = v12;
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v11);
          return 1LL;
        }
        if ( (*(_DWORD *)i & 1) == 0 )
        {
          if ( *(_QWORD *)(i + 72) )
          {
            v10 = *(_QWORD *)(i + 184);
            if ( !v10 )
            {
              continue;
            }
            v8 = &v10;
          }
          else
          {
            RGNOBJ::vSet((__int64)&v13, i + 80);
            v8 = &v13;
          }
          LOBYTE(v6) = 14;
          if ( (unsigned int)RGNOBJ::bMerge((__int64)&v11, (__int64)&v12, (__int64)v8, v6) )
          {
            RGNOBJ::vSwap((__int64)&v12, (__int64)&v11);
          }
          else
          {
            RGNOBJ::vSet((__int64)&v11);
          }
        }
      }
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v11);
  }
  return 0LL;
}
