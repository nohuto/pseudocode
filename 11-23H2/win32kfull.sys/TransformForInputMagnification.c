/*
 * XREFs of TransformForInputMagnification
 * Callers:
 *     <none>
 * Callees:
 *     AcquireMagInputLock
 *     ConvertPointCoordinates
 *     MagInputTransform
 *     MagnificationTransformPoint
 *     PtInRect
 */

int __fastcall TransformForInputMagnification(__int64 a1, _QWORD *a2, POINT *a3)
{
  const RECT *v6; // rax
  __int128 *v7; // r9
  __int64 v8; // rcx
  __int128 v9; // xmm1
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12[6]; // [rsp+30h] [rbp-18h] BYREF

  AcquireMagInputLock();
  v6 = (const RECT *)MagInputTransform();
  if ( v6 )
  {
    LODWORD(v6) = PtInRect(v6 + 1, *a3);
    if ( (_DWORD)v6 )
    {
      MagnificationTransformPoint(v7, (int *)a3);
      v8 = (__int64)*a3;
      v9 = *(_OWORD *)(a1 + 160);
      v11 = *(_OWORD *)(a1 + 176);
      *(_OWORD *)v12 = v9;
      LODWORD(v6) = ConvertPointCoordinates(v8, v12, (int *)&v11, a2);
    }
  }
  _InterlockedExchange64(&gpMagInputLock, 0LL);
  return (int)v6;
}
