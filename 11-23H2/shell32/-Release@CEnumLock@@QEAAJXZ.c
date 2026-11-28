/*
 * XREFs of ?Release@CEnumLock@@QEAAJXZ @ 0x18057D1F0
 * Callers:
 *     ??1CEnumThread@@EEAA@XZ @ 0x180579724 (--1CEnumThread@@EEAA@XZ.c)
 *     ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180579CB0 (-CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18057FE00 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180580E8C (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumLock@@AEAA@XZ @ 0x18057961C (--1CEnumLock@@AEAA@XZ.c)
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
