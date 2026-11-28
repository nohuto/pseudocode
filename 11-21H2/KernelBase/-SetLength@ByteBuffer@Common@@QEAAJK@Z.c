/*
 * XREFs of ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001CD9C
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019C2C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019F48 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18008CD64 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18008CE7C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18001CDD4 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::ByteBuffer::SetLength(Common::ByteBuffer *this, unsigned int a2)
{
  int v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 <= *((_DWORD *)this + 4) || (v5 = Common::ByteBuffer::SetCapacity(this, a2), v6 = v5, v5 >= 0) )
  {
    *(_DWORD *)this = a2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x57,
      (int)"onecore\\base\\appmodel\\common\\bytebuffer.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
