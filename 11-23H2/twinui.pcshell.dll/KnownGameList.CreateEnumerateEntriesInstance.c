/*
 * XREFs of ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KnownGameList::CreateEnumerateEntriesInstance(
        KnownGameList *this,
        struct KnownGameList::IEnumerateEntries **a2,
        unsigned __int8 *a3)
{
  CEnumerateEntries *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CEnumerateEntries *v10; // [rsp+40h] [rbp+8h] BYREF
  struct KnownGameList::IEnumerateEntries **v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = (int)a3;
  v11 = a2;
  v4 = 0LL;
  v10 = 0LL;
  if ( !this )
  {
    v8 = 1497LL;
LABEL_10:
    v6 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    goto LABEL_5;
  }
  if ( !a2 )
  {
    v8 = 1498LL;
    goto LABEL_10;
  }
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
         &v10,
         &v11,
         &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1500LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v5);
    v4 = v10;
  }
  else
  {
    *(_QWORD *)this = v10;
    v6 = 0;
  }
LABEL_5:
  if ( v4 )
  {
    (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v6;
}
