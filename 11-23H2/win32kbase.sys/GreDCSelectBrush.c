/*
 * XREFs of GreDCSelectBrush
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GreSelectBrushInternal@@YAPEAUHBRUSH__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     GreSetSolidBrushLight
 *     HmgShareLockCheck
 */

__int64 __fastcall GreDCSelectBrush(__int64 a1, struct HOBJ__ *a2)
{
  __int64 v4; // rdi
  struct _BASEOBJECT *v5; // rbx
  __int64 v6; // r14
  _DWORD *v7; // rsi
  int v9; // edx
  _BYTE v10[72]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  XDCOBJ::XDCOBJ((XDCOBJ *)v10);
  if ( a1 )
  {
    v5 = *(struct _BASEOBJECT **)(a1 + 136);
    v6 = a1 + 976;
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 976) + 160LL);
    if ( a2 != *(struct HOBJ__ **)v5 )
    {
      v5 = HmgShareLockCheck(a2, 16);
      if ( v5 )
      {
        DEC_SHARE_REF_CNT_LAZY0(*(struct HOBJ__ ***)(a1 + 136));
        *(_DWORD *)(*(_QWORD *)v6 + 152LL) |= 1u;
        *(_QWORD *)(a1 + 136) = v5;
      }
      else
      {
        v4 = 0LL;
      }
    }
    if ( v5 )
    {
      if ( v4 )
      {
        v7 = (_DWORD *)*((_QWORD *)v5 + 6);
        if ( v7 != (_DWORD *)((char *)v5 + 72) )
        {
          v9 = v7[1];
          if ( (*v7 & 4) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)v6 + 152LL) |= 1u;
            GreSetSolidBrushLight(v5, v9, 0);
            *v7 &= ~4u;
          }
        }
      }
      *(_QWORD *)(*(_QWORD *)v6 + 160LL) = a2;
      *(_DWORD *)(*(_QWORD *)v6 + 152LL) &= ~0x1000u;
    }
  }
  return v4;
}
