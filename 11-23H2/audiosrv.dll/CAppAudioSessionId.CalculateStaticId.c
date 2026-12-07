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
__int64 __fastcall CAppAudioSessionId::CalculateStaticId(const GUID *this, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  BSTR v4; // rax
  OLECHAR *v5; // rdi
  const void **v6; // rcx
  char *v8; // [rsp+20h] [rbp-B8h] BYREF
  const void *v9[3]; // [rsp+28h] [rbp-B0h] BYREF
  OLECHAR sz[64]; // [rsp+40h] [rbp-98h] BYREF

  v3 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)&this->Data1 - 24LL), a2)
     + 6;
  v9[0] = (const void *)v3;
  if ( !*(_DWORD *)this[2].Data4 )
  {
    CAudioIdentifier::EscapeIdentifierString(v9);
    v3 = (volatile signed __int32 *)v9[0];
  }
  StringFromGUID2(this + 1, sz, 64);
  v4 = SysAllocString(sz);
  v5 = v4;
  v9[1] = v4;
  if ( !v4 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (const void **)&v8,
    (char *)v4);
  SysFreeString(v5);
  CAudioIdentifier::EscapeIdentifierString((const void **)&v8);
  v6 = (const void **)&this[2];
  if ( *(_DWORD *)this[2].Data4 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      v6,
      L"#|%s",
      v8);
  }
  else
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      v6,
      L"%s|%s",
      v3,
      v8);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v3 - 6));
  return 0LL;
}
