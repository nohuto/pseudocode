/*
 * XREFs of ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 * Callers:
 *     GreSetSolidBrush
 *     hCreateSolidBrushInternal
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgSafeNextObjt
 */

__int64 __fastcall GreSetSolidBrushInternal(struct HOBJ__ *a1, int a2, int a3, int a4)
{
  unsigned int v7; // r12d
  struct OBJECT *v8; // rbx
  unsigned int v9; // eax
  void *v10; // rdi
  int v11; // esi
  __int64 v12; // rcx
  signed __int32 v13; // eax
  bool v14; // zf
  int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // [rsp+38h] [rbp-19h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v20; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v21[8]; // [rsp+48h] [rbp-9h] BYREF
  int v22; // [rsp+50h] [rbp-1h]
  struct OBJECT *v23[6]; // [rsp+68h] [rbp+17h] BYREF

  v7 = 0;
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v23, a1);
  v8 = v23[0];
  if ( v23[0] )
  {
    v9 = *((_DWORD *)v23[0] + 10);
    if ( (v9 & 0x10) != 0 && ((v9 & 0x200) == 0 || a4) && ((v9 >> 10) & 1) == a3 )
    {
      v10 = 0LL;
      v11 = 0;
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v20);
      if ( *((_DWORD *)v8 + 2) == 1 || a4 )
      {
        *((_DWORD *)v8 + 19) = a2;
        v7 = 1;
        HANDLELOCK::HANDLELOCK((HANDLELOCK *)v21, v8, 0);
        if ( v22 )
        {
          if ( *((_DWORD *)v8 + 2) == 1 )
          {
            if ( *((_DWORD *)v8 + 25) != -1 )
            {
              v16 = *((_DWORD *)v8 + 10);
              if ( v16 >= 0 )
              {
                v10 = (void *)*((_QWORD *)v8 + 15);
                v11 = ((unsigned int)v16 >> 30) & 1;
              }
            }
            *((_DWORD *)v8 + 24) = 0;
            *((_DWORD *)v8 + 25) = -1;
            if ( a4 )
            {
              *((_DWORD *)v8 + 10) &= ~0x80000000;
            }
            else
            {
              *((_DWORD *)v8 + 20) = 7;
              *((_DWORD *)v8 + 10) = 20;
            }
          }
          else
          {
            v17 = 0LL;
            *((_DWORD *)v8 + 26) = -1;
            v19 = 0LL;
            *((_DWORD *)v8 + 27) = -1;
            *((_DWORD *)v8 + 28) = -1;
            while ( 1 )
            {
              v18 = HmgSafeNextObjt(v17, 1, &v19);
              v17 = v18;
              if ( !v18 )
              {
                break;
              }
              if ( *(struct OBJECT **)(v19 + 1312) == v8 )
              {
                *(_DWORD *)(v19 + 316) |= 1u;
              }
            }
          }
          HANDLELOCK::vUnlock((HANDLELOCK *)v21);
        }
        v13 = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState(v12) + 24) + 744LL));
        v14 = v22 == 0;
        *((_DWORD *)v8 + 11) = v13;
        if ( !v14 )
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)v21);
        }
      }
      MLOCKFAST::~MLOCKFAST(&v20);
      if ( v10 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
        {
          RBRUSH::vFreeOrCacheRBrush(v10, v11);
        }
        *((_QWORD *)v8 + 15) = 0LL;
      }
    }
  }
  BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v23);
  return v7;
}
