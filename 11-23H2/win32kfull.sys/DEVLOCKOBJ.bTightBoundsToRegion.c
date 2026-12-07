/*
 * XREFs of ?bTightBoundsToRegion@DEVLOCKOBJ@@QEAAHXZ
 * Callers:
 *     ?GrePolyPatBltInternal@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     __security_check_cookie
 */

__int64 __fastcall DEVLOCKOBJ::bTightBoundsToRegion(DEVLOCKOBJ *this)
{
  __int64 v1; // rax
  unsigned int v3; // edi
  int v4; // ecx
  __int64 v5; // rsi
  _DWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int128 v15; // [rsp+38h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 4);
  v3 = 1;
  if ( v1 )
  {
    if ( *((_BYTE *)this + 97) )
    {
      v4 = *(_DWORD *)(v1 + 36);
      if ( (v4 & 0x4000) != 0 && (v4 & 0x40) != 0 )
      {
        if ( *(_QWORD *)(v1 + 472) )
        {
          if ( *(_DWORD *)(v1 + 488) )
          {
            v5 = *(_QWORD *)(v1 + 1184);
            v15 = *(_OWORD *)(v1 + 1080);
            if ( !ERECTL::bEmpty((ERECTL *)&v15) )
            {
              v3 = 0;
              RGNMEMOBJ::RGNMEMOBJ((__int64)&v12);
              RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v12);
              if ( v12 )
              {
                RGNOBJ::vSet((__int64)&v12, (__int64)&v15);
                v6 = (_DWORD *)(*((_QWORD *)this + 4) + 1080LL);
                *v6 = 0;
                v6[1] = 0;
                v6[2] = 0;
                v6[3] = 0;
                if ( v5 )
                {
                  RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
                  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v13);
                  v10 = *(_QWORD *)(*((_QWORD *)this + 4) + 1184LL);
                  v14 = v10;
                  if ( v13 )
                  {
                    if ( v10 )
                    {
                      LOBYTE(v9) = 14;
                      if ( (unsigned int)RGNOBJ::bMerge((__int64)&v13, (__int64)&v14, (__int64)&v12, v9) )
                      {
                        RGNOBJ::vSwap((__int64)&v13, (__int64)&v14);
                        v3 = 1;
                        *(_QWORD *)(*((_QWORD *)this + 4) + 1184LL) = v14;
                      }
                    }
                  }
                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
                }
                else
                {
                  v7 = *((_QWORD *)this + 4);
                  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v12);
                  v8 = v12;
                  v12 = 0LL;
                  v3 = 1;
                  *(_QWORD *)(v7 + 1184) = v8;
                }
              }
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
            }
          }
        }
      }
    }
  }
  return v3;
}
