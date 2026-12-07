/*
 * XREFs of GreSetSolidBrushLight
 * Callers:
 *     GreDCSelectBrush
 *     GreDCSelectPen
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@HHH@Z
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall GreSetSolidBrushLight(struct OBJECT *a1, int a2, int a3)
{
  unsigned int v3; // ebp
  unsigned int v7; // ecx
  void *v8; // rdi
  int v9; // esi
  int v10; // eax
  int v11; // eax
  _BYTE v13[8]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+38h] [rbp-30h]

  v3 = 0;
  if ( a1 )
  {
    v7 = *((_DWORD *)a1 + 10);
    if ( (v7 & 0x10) != 0 && (v7 & 0x200) == 0 && (a3 != 0) == ((v7 >> 10) & 1) )
    {
      v8 = 0LL;
      v9 = 0;
      HANDLELOCK::HANDLELOCK((HANDLELOCK *)v13, a1, 0);
      if ( v14 )
      {
        if ( *((_DWORD *)a1 + 2) == 1 )
        {
          *((_DWORD *)a1 + 19) = a2;
          v3 = 1;
          if ( *((_DWORD *)a1 + 25) != -1 )
          {
            v10 = *((_DWORD *)a1 + 10);
            if ( v10 >= 0 )
            {
              v8 = (void *)*((_QWORD *)a1 + 15);
              v9 = ((unsigned int)v10 >> 30) & 1;
            }
          }
          *((_DWORD *)a1 + 24) = 0;
          *((_DWORD *)a1 + 25) = -1;
          if ( a3 )
          {
            v11 = *((_DWORD *)a1 + 10) & 0xC00 | 0x10;
          }
          else
          {
            v11 = 20;
          }
          *((_DWORD *)a1 + 20) = 7;
          *((_DWORD *)a1 + 10) = v11;
          *((_DWORD *)a1 + 11) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState() + 24)
                                                                                 + 744LL));
        }
        HANDLELOCK::vUnlock((HANDLELOCK *)v13);
        if ( v14 )
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)v13);
        }
        if ( v8 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
          {
            RBRUSH::vFreeOrCacheRBrush(v8, v9);
          }
          *((_QWORD *)a1 + 15) = 0LL;
        }
      }
    }
  }
  return v3;
}
