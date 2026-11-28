/*
 * XREFs of ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x18001E5A0
 * Callers:
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18001E42C (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@W7EAAKXZ @ 0x18016B240 (-Release@CFolderTypeDescription@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderTypeDescription@@AEAA@XZ @ 0x180293254 (--1CFolderTypeDescription@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderTypeDescription::Release(CFolderTypeDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFolderTypeDescription::~CFolderTypeDescription(this);
    operator delete(this, 0x4B0uLL);
  }
  return v2;
}
