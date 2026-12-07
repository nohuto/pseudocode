/*
 * XREFs of ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCPolygonBuilder@@@Z
 * Callers:
 *     ??2CPolygonBuilder@@SAPEAX_K@Z
 *     ??_GCPolygonBuilder@@MEAAPEAXI@Z
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?GetOutline@CPolygonShape@@UEBAJPEAUID2D1GeometrySink@@@Z
 * Callees:
 *     ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 *     ModuleFailFastForHRESULT
 */

struct CObjectCache *__fastcall CThreadContext::GetObjectCache(struct CPolygonBuilder *a1)
{
  signed __int32 Current; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  struct CThreadContext *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  Current = CThreadContext::GetCurrent(&v4);
  if ( Current < 0 )
  {
    ModuleFailFastForHRESULT(Current, retaddr);
  }
  return (struct CThreadContext *)((char *)v4 + 96);
}
