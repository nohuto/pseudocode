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
  struct _BASEOBJECT *v6; // rbx
  char *v7; // r15
  struct _BASEOBJECT *v8; // rax
  char *v9; // r14
  __int64 v10; // rcx
  char *v12; // [rsp+38h] [rbp-70h] BYREF
  int v13; // [rsp+40h] [rbp-68h]
  int v14; // [rsp+44h] [rbp-64h]
  DC *v15[12]; // [rsp+48h] [rbp-60h] BYREF

  v4 = 0LL;
  XDCOBJ::XDCOBJ((XDCOBJ *)v15);
  v15[0] = (DC *)this;
  if ( this )
  {
    v5 = 0;
    v6 = (struct _BASEOBJECT *)this[18];
    v7 = (char *)(this + 122);
    v4 = this[122][21];
    if ( a2 != *(struct HOBJ__ **)v6 )
    {
      v8 = HmgShareLockCheck(a2, 16);
      v6 = v8;
      if ( v8 && (*((_DWORD *)v8 + 10) & 0x400) != 0 )
      {
        DEC_SHARE_REF_CNT_LAZY0(this[18]);
        *(_DWORD *)(*(_QWORD *)v7 + 152LL) |= 2u;
        this[18] = (struct HOBJ__ **)v6;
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
        v9 = (char *)*((_QWORD *)v6 + 6);
        v12 = v9;
        if ( v9 != (char *)v6 + 72 && (*(_DWORD *)v9 & 4) != 0 )
        {
          GreSetSolidBrushLight(v6, *((_DWORD *)v9 + 1), 1);
          *(_DWORD *)(*(_QWORD *)v7 + 152LL) |= 2u;
          *(_DWORD *)v9 &= ~4u;
          v5 = 1;
        }
        if ( v5 )
        {
          v10 = *(_QWORD *)v7;
          v13 = *(_DWORD *)(*(_QWORD *)v7 + 208LL);
          v14 = *(_DWORD *)(v10 + 108) & 1;
          if ( (*(_DWORD *)(v10 + 340) & 0x1E000) != 0 )
          {
            EXFORMOBJ::vInit((EXFORMOBJ *)&v12, v15, 516, 0);
          }
          else
          {
            v12 = (char *)(this + 40);
          }
          DC::vRealizeLineAttrs((DC *)this, (struct EXFORMOBJ *)&v12);
        }
      }
      *(_QWORD *)(*(_QWORD *)v7 + 168LL) = a2;
      *(_DWORD *)(*(_QWORD *)v7 + 152LL) &= ~0x2000u;
    }
  }
  return v4;
}
