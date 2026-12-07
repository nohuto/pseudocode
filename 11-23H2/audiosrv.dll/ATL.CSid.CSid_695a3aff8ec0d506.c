/*
 * XREFs of ??0CSid@ATL@@QEAA@AEBV01@@Z
 * Callers:
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ?AtlHresultFromLastError@ATL@@YAJXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?IsValid@CSid@ATL@@QEBA_NXZ
 */

// Hidden C++ exception states: #wind=5
ATL::CSid *__fastcall ATL::CSid::CSid(ATL::CSid *this, const struct ATL::CSid *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  DWORD LengthSid; // eax
  signed int Error; // eax

  *(_QWORD *)this = &ATL::CSid::`vftable';
  *((_BYTE *)this + 76) = *((_BYTE *)a2 + 76);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *((_QWORD *)this + 11) = ATL::CSimpleStringT<unsigned short,0>::CloneData(
                             (volatile signed __int32 *)(*((_QWORD *)a2 + 11) - 24LL),
                             (__int64)a2)
                         + 6;
  *((_QWORD *)this + 12) = ATL::CSimpleStringT<unsigned short,0>::CloneData(
                             (volatile signed __int32 *)(*((_QWORD *)a2 + 12) - 24LL),
                             v4)
                         + 6;
  *((_QWORD *)this + 13) = ATL::CSimpleStringT<unsigned short,0>::CloneData(
                             (volatile signed __int32 *)(*((_QWORD *)a2 + 13) - 24LL),
                             v5)
                         + 6;
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>((_QWORD *)this + 14, (__int64)&ATL::g_strmgr);
  if ( *((_BYTE *)a2 + 76) )
  {
    if ( !ATL::CSid::IsValid(a2) )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    LengthSid = GetLengthSid((char *)a2 + 8);
    if ( !CopySid(LengthSid, (char *)this + 8, (char *)a2 + 8) )
    {
      Error = ATL::AtlHresultFromLastError();
      ATL::AtlThrowImpl(Error);
    }
  }
  return this;
}
