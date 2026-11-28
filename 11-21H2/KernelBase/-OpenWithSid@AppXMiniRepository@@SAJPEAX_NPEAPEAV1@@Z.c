/*
 * XREFs of ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001A3E0
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001A358 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001A780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001B2D0 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D4AC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DC38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall AppXMiniRepository::OpenWithSid(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  int appended; // eax
  unsigned int v6; // ebx
  PVOID v7; // rdi
  int inserted; // eax
  _QWORD *v9; // rcx
  unsigned int *v10; // rax
  __int128 v11; // xmm0
  void *v12; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  int v18; // [rsp+30h] [rbp-40h]
  const int *v19; // [rsp+38h] [rbp-38h] BYREF
  unsigned int *v20; // [rsp+40h] [rbp-30h]
  __int128 *v21; // [rsp+48h] [rbp-28h]
  PVOID P[2]; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  void *v25; // [rsp+A8h] [rbp+38h] BYREF

  v23 = 0;
  v18 = 0;
  *(_OWORD *)P = 0LL;
  v17 = 0LL;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v17);
  v6 = appended;
  if ( appended < 0 )
  {
    v14 = 109LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)appended);
    v7 = P[1];
    goto LABEL_19;
  }
  v20 = (unsigned int *)&v17;
  v19 = &Common::StringBufferBuilder::`vftable';
  v21 = &v17;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v19, 0x5Cu);
  v6 = appended;
  if ( appended < 0 )
  {
    v14 = 111LL;
    goto LABEL_15;
  }
  appended = Common::StringBuffer::SetValueFromString(
               (Common::StringBuffer *)P,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v6 = appended;
  if ( appended < 0 )
  {
    v14 = 112LL;
    goto LABEL_15;
  }
  v7 = P[1];
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v19,
               *v20,
               (const unsigned __int16 *)P[1],
               (unsigned int)P[0]);
  v6 = inserted;
  if ( inserted < 0 )
  {
    v15 = (unsigned int)inserted;
    v16 = 113LL;
  }
  else
  {
    v25 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &v25);
    v9 = v25;
    if ( v25 )
    {
      v10 = v20;
      *(_QWORD *)v25 = 0LL;
      v9[1] = a1;
      v11 = *(_OWORD *)v10;
      *((_DWORD *)v9 + 8) = 0;
      *((_OWORD *)v9 + 1) = v11;
      v12 = 0LL;
      *a3 = (struct AppXMiniRepository *)v9;
      LODWORD(v17) = 0;
      v18 = 0;
      v6 = 0;
      *((_QWORD *)&v17 + 1) = 0LL;
      goto LABEL_7;
    }
    v6 = -2147024882;
    v16 = 129LL;
    v15 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)v15);
LABEL_19:
  v12 = (void *)*((_QWORD *)&v17 + 1);
LABEL_7:
  if ( v12 )
    Common::GlobalHeap::Free(v12);
  if ( v7 )
    Common::GlobalHeap::Free(v7);
  return v6;
}
