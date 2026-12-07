/*
 * XREFs of ?Release@CEnumLock@@QEAAJXZ
 * Callers:
 *     ??1CEnumThread@@EEAA@XZ
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z
 *     ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z
 * Callees:
 *     ??1CEnumLock@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CEnumLock::Release(CEnumLock *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CEnumLock::~CEnumLock(this);
    operator delete(this);
  }
  return v2;
}
