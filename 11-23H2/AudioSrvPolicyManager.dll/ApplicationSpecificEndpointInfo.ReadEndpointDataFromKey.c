/*
 * XREFs of ?ReadEndpointDataFromKey@ApplicationSpecificEndpointInfo@@CAJPEBGPEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEAW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 * Callers:
 *     ?LoadApplicationDefaultEndpoints@ApplicationSpecificEndpointInfo@@AEAAJXZ
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEBGHPEAUIAtlStringMgr@1@@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?DoesStringRepresentAPositiveNumber@ApplicationSpecificEndpointInfo@@CA_NPEBG@Z
 *     ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAPEAGXZ
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationSpecificEndpointInfo::ReadEndpointDataFromKey(
        char *a1,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 *a2,
        enum __MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001 *a3)
{
  wchar_t *v5; // rax
  __int64 v6; // rdi
  signed int v7; // ebx
  __int64 (__fastcall ***Manager)(_QWORD, _QWORD, __int64); // rax
  unsigned __int16 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  ATL::CStringData *v13; // rcx
  const void *Buffer; // rax
  unsigned int v15; // r14d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // edx
  char *v21; // rcx
  int v22; // esi
  int v23; // edi
  int v24; // esi
  ATL::Checked *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  const void *v29; // rax
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned __int16 *v35[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  wchar_t *Str; // [rsp+78h] [rbp+48h] BYREF

  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (ATL::CAtlBaseModule *)&Str,
    a1);
  if ( *((int *)Str - 4) < 0 || (v5 = wcsstr(Str, L"_")) == 0LL || (v6 = v5 - Str, (_DWORD)v6 == -1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      673LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    v7 = 0;
    if ( (int)v6 >= 0 )
    {
      v7 = v5 - Str;
    }
    if ( v7 < *((_DWORD *)Str - 4) )
    {
      Manager = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(&Str);
      ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>((__int64 *)v35, Str, v7, Manager);
    }
    else
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        v35,
        &Str);
    }
    v9 = v35[0];
    if ( ApplicationSpecificEndpointInfo::DoesStringRepresentAPositiveNumber((char *)v35[0]) )
    {
      *(_DWORD *)_o__errno(v11, v10, v12) = 0;
      Buffer = ATL::CSimpleStringT<unsigned short,0>::GetBuffer((const void **)v35);
      v15 = _o__wtoi((__int64)Buffer);
      if ( *(_DWORD *)_o__errno(v17, v16, v18) )
      {
        v19 = 686LL;
      }
      else if ( v15 <= 8 )
      {
        v20 = 0;
        if ( (int)v6 + 1 >= 0 )
        {
          v20 = v6 + 1;
        }
        v21 = (char *)Str;
        v22 = *((_DWORD *)Str - 4);
        if ( 0x7FFFFFFF - v20 < 0 )
        {
          ATL::AtlThrowImpl(-2147024809);
        }
        v23 = *((_DWORD *)Str - 4);
        if ( v20 <= v22 )
        {
          v23 = v20;
        }
        if ( v23 > 0 )
        {
          v24 = v22 - v23;
          v25 = (ATL::Checked *)ATL::CSimpleStringT<unsigned short,0>::GetBuffer((const void **)&Str);
          ATL::Checked::memmove_s(v25, (void *)(2LL * (v24 + 1)), (char *)v25 + 2 * v23, (void *)(2LL * (v24 + 1)));
          ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)&Str, v24);
          v21 = (char *)Str;
        }
        if ( ApplicationSpecificEndpointInfo::DoesStringRepresentAPositiveNumber(v21) )
        {
          *(_DWORD *)_o__errno(v27, v26, v28) = 0;
          v29 = ATL::CSimpleStringT<unsigned short,0>::GetBuffer((const void **)&Str);
          v30 = (unsigned int)_o__wtoi((__int64)v29);
          if ( *(_DWORD *)_o__errno(v32, v31, v33) )
          {
            v19 = 704LL;
          }
          else
          {
            if ( (unsigned int)v30 <= eCapture )
            {
              *a2 = v30;
              *(_DWORD *)a3 = v15;
              ATL::CStringData::Release((ATL::CStringData *)(v35[0] - 12));
              ATL::CStringData::Release((ATL::CStringData *)(Str - 12));
              return 0LL;
            }
            v19 = 707LL;
          }
        }
        else
        {
          v19 = 698LL;
        }
      }
      else
      {
        v19 = 689LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
        (const char *)0x80070057LL);
      v13 = (ATL::CStringData *)(v35[0] - 12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        679LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
        (const char *)0x80070057LL);
      v13 = (ATL::CStringData *)(v9 - 12);
    }
    ATL::CStringData::Release(v13);
  }
  ATL::CStringData::Release((ATL::CStringData *)(Str - 12));
  return 2147942487LL;
}
