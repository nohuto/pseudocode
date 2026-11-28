/*
 * XREFs of ?Release@CEnumLock@@QEAAJXZ @ 0x18057DAD0
 * Callers:
 *     ??1CEnumThread@@EEAA@XZ @ 0x18057A004 (--1CEnumThread@@EEAA@XZ.c)
 *     ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18057A590 (-CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1805806E0 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18058176C (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumLock@@AEAA@XZ @ 0x180579EFC (--1CEnumLock@@AEAA@XZ.c)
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
