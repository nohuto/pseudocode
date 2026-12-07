/*
 * XREFs of ?AddRef@CStringData@ATL@@QEAAXXZ
 * Callers:
 *     ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringData::AddRef(ATL::CStringData *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 4);
}
