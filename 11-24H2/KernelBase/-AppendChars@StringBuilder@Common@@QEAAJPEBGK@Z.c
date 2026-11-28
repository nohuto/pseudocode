/*
 * XREFs of ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z @ 0x18007E450
 * Callers:
 *     AppXPreCreationExtension @ 0x180004A90 (AppXPreCreationExtension.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DD84 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z @ 0x18007F604 (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z.c)
 * Callees:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x1800AEE04 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuilder::AppendChars(
        Common::StringBuilder *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned int *v3; // rax
  __int64 v5; // rsi
  __int64 v7; // rbp
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (unsigned int *)*((_QWORD *)this + 1);
  v5 = a3;
  v7 = *v3;
  v8 = Common::StringBuilder::Insert(this, *v3, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v7), a2, 2 * v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x79,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v8,
      v11);
  }
  return v9;
}
