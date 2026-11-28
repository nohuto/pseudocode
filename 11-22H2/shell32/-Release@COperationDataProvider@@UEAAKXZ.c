/*
 * XREFs of ?Release@COperationDataProvider@@UEAAKXZ @ 0x1801B8960
 * Callers:
 *     ?Release@COperationDataProvider@@W7EAAKXZ @ 0x180172FB0 (-Release@COperationDataProvider@@W7EAAKXZ.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x18038AD00 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1COperationDataProvider@@AEAA@XZ @ 0x1803F4A54 (--1COperationDataProvider@@AEAA@XZ.c)
 */

__int64 __fastcall COperationDataProvider::Release(COperationDataProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    COperationDataProvider::~COperationDataProvider(this);
    operator delete(this);
  }
  return v2;
}
