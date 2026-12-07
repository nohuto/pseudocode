/*
 * XREFs of ?RemoveAt@?$CSimpleMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@V?$CSimpleMapEqualHelper@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@@2@@ATL@@QEAAHH@Z
 * Callers:
 *     ?Remove@CSystemAudioDeviceCollection@@SAXPEAVCSystemAudioDeviceBase@@@Z
 * Callees:
 *     ??_G?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAPEAXI@Z
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     memmove_s
 */

__int64 __fastcall ATL::CSimpleMap<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *,ATL::CSimpleMapEqualHelper<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *>>::RemoveAt(
        __int64 a1,
        int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  void *v4; // rax
  void *v5; // rax
  __int64 result; // rax
  errno_t v7; // eax
  errno_t v8; // eax

  v2 = a2;
  if ( a2 < 0 || a2 >= dword_1400C4878 )
  {
    return 0LL;
  }
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::`scalar deleting destructor'((_QWORD *)SadMap + a2);
  v3 = dword_1400C4878;
  if ( (_DWORD)v2 != dword_1400C4878 - 1 )
  {
    v7 = memmove_s(
           (char *)SadMap + 8 * v2,
           8LL * (dword_1400C4878 - (int)v2),
           (char *)SadMap + 8 * v2 + 8,
           8LL * (dword_1400C4878 - (int)v2 - 1));
    ATL::AtlCrtErrorCheck(v7);
    v8 = memmove_s(
           (char *)Block + 8 * v2,
           8LL * (dword_1400C4878 - (int)v2),
           (char *)Block + 8 * v2 + 8,
           8LL * (dword_1400C4878 - (int)v2 - 1));
    ATL::AtlCrtErrorCheck(v8);
    v3 = dword_1400C4878;
  }
  v4 = (void *)_o__recalloc((__int64)SadMap, v3 - 1, 8LL);
  if ( v4 || dword_1400C4878 == 1 )
  {
    SadMap = v4;
  }
  v5 = (void *)_o__recalloc((__int64)Block, dword_1400C4878 - 1, 8LL);
  if ( v5 || dword_1400C4878 == 1 )
  {
    Block = v5;
  }
  result = 1LL;
  --dword_1400C4878;
  return result;
}
