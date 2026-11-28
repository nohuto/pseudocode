/*
 * XREFs of AppXLookupPerMachineValue @ 0x18015BBD8
 * Callers:
 *     AppXLookupDisplayName @ 0x18015BAC0 (AppXLookupDisplayName.c)
 *     AppXLookupMoniker @ 0x18015BB50 (AppXLookupMoniker.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18000F580 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18000F780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001B8A4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002BF94 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppXLookupPerMachineValue(void *a1, const unsigned __int16 *a2, unsigned int a3, _QWORD *a4)
{
  unsigned __int64 v5; // r14
  int inserted; // ebx
  __int64 v8; // rdx
  PVOID v10; // rbx
  int StringValue; // edi
  __int64 v12; // rdx
  HKEY v13; // rcx
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-21h] BYREF
  int v16; // [rsp+50h] [rbp-11h]
  PVOID v17[2]; // [rsp+58h] [rbp-9h] BYREF
  int v18; // [rsp+68h] [rbp+7h]
  __int128 v19; // [rsp+70h] [rbp+Fh] BYREF
  int v20; // [rsp+80h] [rbp+1Fh]
  void **v21; // [rsp+88h] [rbp+27h] BYREF
  PVOID *v22; // [rsp+90h] [rbp+2Fh]
  PVOID *v23; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v18 = 0;
  v16 = 0;
  v20 = 0;
  hKey = 0LL;
  v22 = v17;
  v5 = a3;
  v21 = &Common::StringBufferBuilder::`vftable';
  v23 = v17;
  *(_OWORD *)v17 = 0LL;
  *(_OWORD *)P = 0LL;
  v19 = 0LL;
  inserted = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)P);
  if ( inserted < 0 )
  {
    v8 = 347LL;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)inserted);
    Common::RegistryKey::~RegistryKey(&hKey);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v19);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v17);
    return (unsigned int)inserted;
  }
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v21,
               *(_DWORD *)v22,
               off_180375F90,
               perMachineSidNameMappingsRegistryLocation);
  if ( inserted < 0 )
  {
    v8 = 348LL;
    goto LABEL_3;
  }
  inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v21, 92);
  if ( inserted < 0 )
  {
    v8 = 349LL;
    goto LABEL_3;
  }
  v10 = P[1];
  StringValue = Common::StringBuilder::InsertChars(
                  (Common::StringBuilder *)&v21,
                  *(_DWORD *)v22,
                  (const unsigned __int16 *)P[1],
                  (unsigned int)P[0]);
  if ( StringValue < 0 )
  {
    v12 = 350LL;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)StringValue);
    Common::RegistryKey::~RegistryKey(&hKey);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v19);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v17);
    return (unsigned int)StringValue;
  }
  StringValue = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v22[1]);
  if ( StringValue < 0 )
  {
    v12 = 352LL;
    goto LABEL_10;
  }
  StringValue = Common::RegistryKey::GetStringValue(&hKey, a2, v5, (struct Common::StringBuffer *)&v19, 0LL);
  if ( StringValue < 0 )
  {
    v12 = 353LL;
    goto LABEL_10;
  }
  v13 = hKey;
  *a4 = *((_QWORD *)&v19 + 1);
  if ( (unsigned __int64)v13 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v13);
  if ( v10 )
    Common::GlobalHeap::Free(v10);
  if ( v17[1] )
    Common::GlobalHeap::Free(v17[1]);
  return 0LL;
}
