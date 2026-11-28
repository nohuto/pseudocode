/*
 * XREFs of ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18000EFC0
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18000EBC8 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18000F580 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18000F780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001B8A4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180026850 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1?$AutoPtr@VAppXMiniRepository@@$1??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@@Z@Common@@QEAA@XZ @ 0x18015B628 (--1-$AutoPtr@VAppXMiniRepository@@$1--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@.c)
 */

__int64 __fastcall AppXMiniRepository::OpenWithSid(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  int appended; // eax
  unsigned int v6; // ebx
  PVOID v7; // rbx
  int inserted; // eax
  unsigned int v9; // edi
  _QWORD *v10; // rdx
  unsigned int *v11; // rcx
  __int128 v12; // xmm0
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+28h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-38h]
  void **v18; // [rsp+40h] [rbp-30h] BYREF
  unsigned int *v19; // [rsp+48h] [rbp-28h]
  __int128 *v20; // [rsp+50h] [rbp-20h]
  PVOID P[2]; // [rsp+58h] [rbp-18h] BYREF
  int v22; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  void *v24; // [rsp+A8h] [rbp+38h] BYREF

  v22 = 0;
  v17 = 0;
  *(_OWORD *)P = 0LL;
  v16 = 0LL;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v16);
  v6 = appended;
  if ( appended < 0 )
  {
    v14 = 110LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)appended,
      v15);
LABEL_15:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v16);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    return v6;
  }
  v19 = (unsigned int *)&v16;
  v18 = &Common::StringBufferBuilder::`vftable';
  v20 = &v16;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v18, 0x5Cu);
  v6 = appended;
  if ( appended < 0 )
  {
    v14 = 112LL;
    goto LABEL_12;
  }
  appended = Common::StringBuffer::SetValueFromString(
               (Common::StringBuffer *)P,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v6 = appended;
  if ( appended < 0 )
  {
    v14 = 113LL;
    goto LABEL_12;
  }
  v7 = P[1];
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v18,
               *v19,
               (const unsigned __int16 *)P[1],
               (unsigned int)P[0]);
  v9 = inserted;
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)inserted,
      v15);
    v6 = v9;
    goto LABEL_15;
  }
  v15 = 0LL;
  v24 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &v24);
  v10 = v24;
  if ( !v24 )
  {
    v24 = 0LL;
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)0x8007000ELL,
      v15);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&v24);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v15);
    goto LABEL_15;
  }
  v11 = v19;
  *(_QWORD *)v24 = v15;
  v10[1] = a1;
  v12 = *(_OWORD *)v11;
  *((_DWORD *)v10 + 8) = 0;
  v24 = v10;
  *((_OWORD *)v10 + 1) = v12;
  *((_QWORD *)&v16 + 1) = 0LL;
  LODWORD(v16) = 0;
  v17 = 0;
  *a3 = (struct AppXMiniRepository *)v10;
  if ( v7 )
    Common::GlobalHeap::Free(v7);
  return 0LL;
}
