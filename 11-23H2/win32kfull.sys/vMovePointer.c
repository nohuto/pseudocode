/*
 * XREFs of ?vMovePointer@@YAXPEAUHDEV__@@HHJ@Z
 * Callers:
 *     ?GreHidePointerInternal@@YAXPEAUHDEV__@@@Z
 *     GreMovePointer
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EngpMovePointer
 */

void __fastcall vMovePointer(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v4; // esi
  int v6; // eax
  __int64 v7; // rbp
  struct _SURFOBJ *v8; // rbp
  LONG cy; // ecx
  void (__fastcall *v10)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v11)(struct _SURFOBJ *); // rax
  void (__fastcall *v12)(struct _SURFOBJ *, __int64, __int64, _QWORD); // rax

  v3 = a3;
  v4 = a2;
  if ( a1[16] != (_DWORD)a2 || a1[17] != (_DWORD)a3 || (a1[10] & 0x100000) != 0 )
  {
    v6 = a1[10];
    a1[16] = a2;
    a1[17] = a3;
    if ( (v6 & 0x400) == 0 )
    {
      v7 = *((_QWORD *)a1 + 316);
      if ( v7 )
      {
        v8 = (struct _SURFOBJ *)(v7 + 24);
        if ( (v6 & 2) != 0 )
        {
          v11 = (void (__fastcall *)(struct _SURFOBJ *))*((_QWORD *)a1 + 425);
          if ( v11 )
          {
            v11(v8);
          }
          else
          {
            v12 = (void (__fastcall *)(struct _SURFOBJ *, __int64, __int64, _QWORD))*((_QWORD *)a1 + 363);
            if ( v12 )
            {
              v12(v8, a2, a3, 0LL);
            }
          }
        }
        if ( (a1[10] & 4) != 0 )
        {
          EngpMovePointer(v8, v4, v3);
        }
        if ( (a1[448] & 0x10000) != 0 && v3 != -1 && v4 < v8->sizlBitmap.cx )
        {
          cy = v8->sizlBitmap.cy;
          if ( v3 < cy )
          {
            v10 = (void (__fastcall *)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))*((_QWORD *)a1 + 363);
            if ( v10 )
            {
              v10(v8, (unsigned int)v4, (unsigned int)(v3 - cy), 0LL);
            }
          }
        }
      }
    }
  }
}
