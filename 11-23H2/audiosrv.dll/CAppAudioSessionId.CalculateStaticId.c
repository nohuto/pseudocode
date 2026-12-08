/*
 * XREFs of ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 * Callers:
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEAUIAudioProcess@@PEBU_GUID@@H@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppAudioSessionId::CalculateStaticId(const GUID *this)
{
  volatile signed __int32 *v2; // rbx
  BSTR v3; // rax
  OLECHAR *v4; // rdi
  const void **v5; // rcx
  char *v7; // [rsp+20h] [rbp-B8h] BYREF
  const void *v8[3]; // [rsp+28h] [rbp-B0h] BYREF
  OLECHAR sz[64]; // [rsp+40h] [rbp-98h] BYREF

  v2 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)&this->Data1 - 24LL)) + 6;
  v8[0] = (const void *)v2;
  if ( !*(_DWORD *)this[2].Data4 )
  {
    CAudioIdentifier::EscapeIdentifierString(v8);
    v2 = (volatile signed __int32 *)v8[0];
  }
  StringFromGUID2(this + 1, sz, 64);
  v3 = SysAllocString(sz);
  v4 = v3;
  v8[1] = v3;
  if ( !v3 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (const void **)&v7,
    (char *)v3);
  SysFreeString(v4);
  CAudioIdentifier::EscapeIdentifierString((const void **)&v7);
  v5 = (const void **)&this[2];
  if ( *(_DWORD *)this[2].Data4 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      v5,
      L"#|%s",
      v7);
  }
  else
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      v5,
      L"%s|%s",
      v2,
      v7);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v7 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v2 - 6));
  return 0LL;
}
