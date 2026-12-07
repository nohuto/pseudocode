/*
 * XREFs of ?Create@SharedData@CRoundedRectangleShape@@SAPEAV12@AEBUCRoundedRectangleGeometryData@@@Z
 * Callers:
 *     ??0CRoundedRectangleShape@@QEAA@AEBUCRoundedRectangleGeometryData@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ??0SharedData@CRoundedRectangleShape@@IEAA@AEBUCRoundedRectangleGeometryData@@@Z
 *     ??2@YAPEAX_K@Z
 *     ModuleFailFastForHRESULT
 */

struct CRoundedRectangleShape::SharedData *__fastcall CRoundedRectangleShape::SharedData::Create(
        const struct CRoundedRectangleGeometryData *a1)
{
  HANDLE ProcessHeap; // rax
  CRoundedRectangleShape::SharedData *v3; // rax
  CRoundedRectangleShape::SharedData *v4; // rbx
  CRoundedRectangleShape::SharedData *v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((float *)a1 + 12) <= 0.0 )
  {
    v6 = (CRoundedRectangleShape::SharedData *)operator new(0x50uLL);
    if ( v6 )
    {
      return CRoundedRectangleShape::SharedData::SharedData(v6, a1);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v3 = (CRoundedRectangleShape::SharedData *)HeapAlloc(ProcessHeap, 0, 0x68uLL);
    v4 = v3;
    if ( !v3 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    CRoundedRectangleShape::SharedData::SharedData(v3, a1);
    *(_QWORD *)v4 = &CRoundedRectangleShape::FlattenedShapeSharedData::`vftable';
    *((_QWORD *)v4 + 10) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
    *((_QWORD *)v4 + 12) = 0LL;
  }
  return v4;
}
