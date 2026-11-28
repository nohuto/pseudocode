/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x18000A5D0
 * Callers:
 *     AppXLookupDisplayName @ 0x18015BAC0 (AppXLookupDisplayName.c)
 * Callees:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000B010 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001D3E0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v7; // rax
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v9);
    return v5;
  }
  v10 = 0;
  v9 = 0LL;
  v3 = AppContainerRegistration::LookupDisplayName(a1, (struct Common::StringBuffer *)&v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = -2147024894;
    if ( v3 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v3,
        v9);
      v5 = v4;
    }
    goto LABEL_6;
  }
  v7 = *((_QWORD *)&v9 + 1);
  if ( !*((_QWORD *)&v9 + 1) )
  {
    v8 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v9, 1u);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v8,
        v9);
LABEL_6:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v9);
      return v5;
    }
    v7 = *((_QWORD *)&v9 + 1);
    **((_WORD **)&v9 + 1) = 0;
  }
  *a2 = v7;
  return 0LL;
}
