/*
 * XREFs of ?AddRef@CMesh2DEffect@@UEAAKXZ
 * Callers:
 *     ?AddRef@CMesh2DEffect@@W7EAAKXZ
 *     ?AddRef@CMesh2DEffect@@WBA@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CMesh2DEffect::AddRef(CMesh2DEffect *this)
{
  return CMILRefCountImpl::AddReference((CMesh2DEffect *)((char *)this + 24));
}
