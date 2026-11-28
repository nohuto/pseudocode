/*
 * XREFs of ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z @ 0x18007E390
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DD84 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z @ 0x18007F604 (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x1800AEE04 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::PathHelpers::AddTrailingSlashIfNecessary(struct Common::StringBufferBuilder *a1)
{
  unsigned int *v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // esi
  int v9; // [rsp+20h] [rbp-8h]
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)*((_QWORD *)a1 + 1);
  v3 = *v2;
  if ( (_DWORD)v3 )
  {
    v4 = *((_QWORD *)v2 + 1);
    v5 = (unsigned int)(v3 - 1);
    if ( *(_WORD *)(v4 + 2 * v5) != 47 && *(_WORD *)(v4 + 2 * v5) != 92 )
    {
      v6 = Common::StringBuilder::Insert(a1, v3, 1u);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x79,
          (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
          (const char *)(unsigned int)v6,
          v9);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27,
          (unsigned int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
          (const char *)v7,
          v10);
        return v7;
      }
      *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL) + 2 * v3) = StringValue[0];
    }
  }
  return 0LL;
}
