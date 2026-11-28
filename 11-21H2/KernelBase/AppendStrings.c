/*
 * XREFs of AppendStrings @ 0x1801210D0
 * Callers:
 *     RemoveExtensionProgIds @ 0x180126330 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001A780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001B274 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall AppendStrings(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 *a4)
{
  int appended; // ebx
  __int64 v7; // rdx
  unsigned int *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = *a4;
  v9 = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v11 = v10;
  appended = Common::StringBuilder::AppendString(&v9, a1);
  if ( appended < 0 )
  {
    v7 = 90LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)appended);
    return (unsigned int)appended;
  }
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v9, 92);
  if ( appended < 0 )
  {
    v7 = 91LL;
    goto LABEL_3;
  }
  appended = Common::StringBuilder::AppendString(&v9, a2);
  if ( appended < 0 )
  {
    v7 = 92LL;
    goto LABEL_3;
  }
  if ( a3 )
  {
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v9, 92);
    if ( appended < 0 )
    {
      v7 = 95LL;
      goto LABEL_3;
    }
    appended = Common::StringBuilder::AppendString(&v9, a3);
    if ( appended < 0 )
    {
      v7 = 96LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
