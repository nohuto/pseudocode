/*
 * XREFs of ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z
 * Callers:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?SaveSettings@StartList@@AEAAJXZ
 */

__int64 __fastcall StartList::Remove(StartList *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 *v5; // rax
  __int64 *v6; // rdi
  __int64 *v7; // rdx
  __int64 *v8; // rcx
  __int64 *v9; // rax
  __int64 *v10; // rsi
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  result = StartList::LoadSettings(this);
  if ( (int)result >= 0 )
  {
    if ( ATL::operator!=(a2 + 5) )
    {
      v5 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
             &v11,
             a2);
      v6 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
             this,
             *v5);
      ATL::CStringData::Release((ATL::CStringData *)(v11 - 24));
      if ( v6 )
      {
        v7 = v6;
        v8 = (__int64 *)this;
LABEL_9:
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAt(
          v8,
          v7);
      }
    }
    else
    {
      v9 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
             &v11,
             a2);
      v10 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              (_QWORD *)this + 18,
              *v9);
      ATL::CStringData::Release((ATL::CStringData *)(v11 - 24));
      if ( v10 )
      {
        v7 = v10;
        v8 = (__int64 *)((char *)this + 144);
        goto LABEL_9;
      }
    }
    return StartList::SaveSettings(this);
  }
  return result;
}
