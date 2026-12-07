/*
 * XREFs of ??0?$CBezierFlattener@MVCMilPoint2F@@@@QEAA@M@Z
 * Callers:
 *     ??0CPathLengthOperation@@QEAA@XZ
 *     ??0CTrimPathOperation@@QEAA@XZ
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 */

__int64 __fastcall CBezierFlattener<float,CMilPoint2F>::CBezierFlattener<float,CMilPoint2F>(__int64 a1, float a2)
{
  __int64 result; // rax
  float v4; // xmm6_4

  `vector constructor iterator'((char *)a1, 8LL, 4LL, (void (__fastcall *)(char *))CMilPoint2F::CMilPoint2F);
  `vector constructor iterator'((char *)(a1 + 48), 8LL, 4LL, (void (__fastcall *)(char *))CMilPoint2F::CMilPoint2F);
  result = a1;
  v4 = fmaxf(a2, 0.0) * 6.0;
  *(float *)(a1 + 44) = (float)(a2 * a2) * 0.000099999997;
  *(float *)(a1 + 32) = v4;
  *(float *)(a1 + 40) = v4 * 0.25;
  return result;
}
