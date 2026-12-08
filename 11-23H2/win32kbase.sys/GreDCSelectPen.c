/*
 * XREFs of GreDCSelectPen
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GreSelectPenInternal@@YAPEAUHPEN__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     ?vInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@KH@Z
 *     ?vRealizeLineAttrs@DC@@QEAAXAEAVEXFORMOBJ@@@Z
 *     GreSetSolidBrushLight
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 */

struct HOBJ__ *__fastcall GreDCSelectPen(struct HOBJ__ ***this, struct HOBJ__ *a2)
{
  struct HOBJ__ *v4; // rsi
  int v5; // r12d
  struct HOBJ__ **v6; // rbx
  struct HOBJ__ ***v7; // r15
  struct _BASEOBJECT *v8; // rax
  struct HOBJ__ *v9; // r14
  struct HOBJ__ **v10; // rcx
  struct HOBJ__ ***v12; // [rsp+38h] [rbp-70h] BYREF
  int v13; // [rsp+40h] [rbp-68h]
  int v14; // [rsp+44h] [rbp-64h]
  DC *v15[12]; // [rsp+48h] [rbp-60h] BYREF

  v4 = 0LL;
  XDCOBJ::XDCOBJ((XDCOBJ *)v15);
  v15[0] = (DC *)this;
  if ( this )
  {
    v5 = 0;
    v6 = this[18];
    v7 = this + 122;
    v4 = this[122][21];
    if ( a2 != *v6 )
    {
      v8 = HmgShareLockCheck(a2, 16);
      v6 = (struct HOBJ__ **)v8;
      if ( v8 && (*((_DWORD *)v8 + 10) & 0x400) != 0 )
      {
        DEC_SHARE_REF_CNT_LAZY0(this[18]);
        *((_DWORD *)*v7 + 38) |= 2u;
        this[18] = v6;
        v5 = 1;
      }
      else
      {
        if ( v8 )
        {
          HmgDecrementShareReferenceCountEx((__int64)v8, 0LL);
          v6 = 0LL;
        }
        v4 = 0LL;
      }
    }
    if ( v6 )
    {
      if ( v4 )
      {
        v9 = v6[6];
        v12 = (struct HOBJ__ ***)v9;
        if ( v9 != (struct HOBJ__ *)(v6 + 9) && (*(_DWORD *)v9 & 4) != 0 )
        {
          GreSetSolidBrushLight((struct OBJECT *)v6, *((_DWORD *)v9 + 1), 1);
          *((_DWORD *)*v7 + 38) |= 2u;
          *(_DWORD *)v9 &= ~4u;
          v5 = 1;
        }
        if ( v5 )
        {
          v10 = *v7;
          v13 = *((_DWORD *)*v7 + 52);
          v14 = *((_DWORD *)v10 + 27) & 1;
          if ( (*((_DWORD *)v10 + 85) & 0x1E000) != 0 )
          {
            EXFORMOBJ::vInit((EXFORMOBJ *)&v12, v15, 516, 0);
          }
          else
          {
            v12 = this + 40;
          }
          DC::vRealizeLineAttrs((DC *)this, (struct EXFORMOBJ *)&v12);
        }
      }
      (*v7)[21] = a2;
      *((_DWORD *)*v7 + 38) &= ~0x2000u;
    }
  }
  return v4;
}
