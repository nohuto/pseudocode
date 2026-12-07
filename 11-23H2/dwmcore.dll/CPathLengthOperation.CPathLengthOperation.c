/*
 * XREFs of ??0CPathLengthOperation@@QEAA@XZ
 * Callers:
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ??0?$CBezierFlattener@MVCMilPoint2F@@@@QEAA@M@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 */

CPathLengthOperation *__fastcall CPathLengthOperation::CPathLengthOperation(CPathLengthOperation *this)
{
  CBezierFlattener<float,CMilPoint2F>::CBezierFlattener<float,CMilPoint2F>((__int64)this, 0.25);
  `vector constructor iterator'((char *)this + 92, 8LL, 16LL, (void (__fastcall *)(char *))CMilPoint2F::CMilPoint2F);
  return this;
}
