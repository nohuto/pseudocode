/*
 * XREFs of ??0CSpatialCrossProcessControl@@QEAA@PEAVCSpatialCrossProcessBaseEndpoint@@@Z
 * Callers:
 *     ??0CSpatialCrossProcessClientOutputEndpoint@@QEAA@XZ
 * Callees:
 *     <none>
 */

CSpatialCrossProcessControl *__fastcall CSpatialCrossProcessControl::CSpatialCrossProcessControl(
        CSpatialCrossProcessControl *this,
        struct CSpatialCrossProcessBaseEndpoint *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CSpatialCrossProcessControl::`vftable';
  return this;
}
