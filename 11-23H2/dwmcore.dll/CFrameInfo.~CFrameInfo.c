/*
 * XREFs of ??1CFrameInfo@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?ReleaseResponses@CFrameInfo@@QEAAXXZ
 */

void __fastcall CFrameInfo::~CFrameInfo(CFrameInfo *this)
{
  CFrameInfo::ReleaseResponses(this);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 176);
}
