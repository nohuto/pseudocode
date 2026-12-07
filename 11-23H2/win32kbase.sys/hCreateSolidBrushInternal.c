/*
 * XREFs of hCreateSolidBrushInternal
 * Callers:
 *     GreCreateSolidBrush
 * Callees:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 */

struct HOBJ__ *__fastcall hCreateSolidBrushInternal(int a1, int a2, struct HOBJ__ *a3, int a4)
{
  __int64 v4; // rbx
  struct HOBJ__ **v7[6]; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+60h] [rbp-18h]

  v4 = 0LL;
  if ( a3 )
  {
    if ( (unsigned int)GreSetSolidBrushInternal(a3, a1, a2, 0) )
    {
      return a3;
    }
  }
  else
  {
    BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v7, a1, 7u, a2, a4);
    if ( v7[0] )
    {
      v8 = 1;
      *((_DWORD *)v7[0] + 10) |= 4u;
      v4 = (__int64)*v7[0];
    }
    BRUSHMEMOBJ::~BRUSHMEMOBJ(v7);
  }
  return (struct HOBJ__ *)v4;
}
