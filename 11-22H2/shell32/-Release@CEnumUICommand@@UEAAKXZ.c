/*
 * XREFs of ?Release@CEnumUICommand@@UEAAKXZ @ 0x1802EBD90
 * Callers:
 *     ?Release@CEnumUICommand@@W7EAAKXZ @ 0x18016C410 (-Release@CEnumUICommand@@W7EAAKXZ.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EB798 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x1802EB414 (--1CEnumUICommand@@AEAA@XZ.c)
 */

__int64 __fastcall CEnumUICommand::Release(CEnumUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CEnumUICommand::~CEnumUICommand(this);
    operator delete(this);
  }
  return v2;
}
