/*
 * XREFs of ??0LocalServerWrapper@@QEAA@XZ @ 0x1800D71E8
 * Callers:
 *     ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z @ 0x1800D7108 (--$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTASe.c)
 *     ??$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAH@Z @ 0x1805CA93C (--$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D7214 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

LocalServerWrapper *__fastcall LocalServerWrapper::LocalServerWrapper(LocalServerWrapper *this)
{
  LocalServerWrapper *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>();
  *(_QWORD *)this = &LocalServerWrapper::`vftable';
  result = this;
  *((_DWORD *)this + 4) = 0;
  return result;
}
