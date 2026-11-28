/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT @ 0x1801F6FF0
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F6CC0 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F6EC0 (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F7C4C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801F7F40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  const wchar_t *v8; // rdx
  __int64 v9; // rax

  v2 = 0;
  if ( !a1 )
  {
    v8 = L"narrator";
    v9 = -1LL;
    do
      ++v9;
    while ( aNarrator[v9] );
    goto LABEL_25;
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    v8 = L"magnifierpane";
    v9 = -1LL;
    do
      ++v9;
    while ( aMagnifierpane[v9] );
    goto LABEL_25;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v8 = L"osk";
    v9 = -1LL;
    do
      ++v9;
    while ( aOsk[v9] );
    goto LABEL_25;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = L"colorfiltering";
    v9 = -1LL;
    do
      ++v9;
    while ( aColorfiltering_2[v9] );
    goto LABEL_25;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = L"cursorindicator";
    v9 = -1LL;
    do
      ++v9;
    while ( aCursorindicato_0[v9] );
    goto LABEL_25;
  }
  if ( v7 == 1 )
  {
    v8 = L"speechreco";
    v9 = -1LL;
    do
      ++v9;
    while ( aSpeechreco[v9] );
LABEL_25:
    ATL::CSimpleStringT<unsigned short,0>::SetString(a2, v8, (unsigned int)v9);
    return v2;
  }
  return (unsigned int)-2147024809;
}
