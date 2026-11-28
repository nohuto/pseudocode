/*
 * XREFs of ??1CAsyncParseInitData@@QEAA@XZ @ 0x18042C2F0
 * Callers:
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x18042C38C (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x18042DA50 (-Release@CShellUrl@@UEAAKXZ.c)
 */

void __fastcall CAsyncParseInitData::~CAsyncParseInitData(HLOCAL *this)
{
  CShellUrl *v2; // rcx

  LocalFree(this[1]);
  v2 = (CShellUrl *)this[2];
  if ( v2 )
    CShellUrl::Release(v2);
}
