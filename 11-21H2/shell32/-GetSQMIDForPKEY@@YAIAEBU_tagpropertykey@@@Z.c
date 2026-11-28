/*
 * XREFs of ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x1804BB7C0
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180232210 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x1803270BC (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x18053324C (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSQMIDForPKEY(const struct _tagpropertykey *a1)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  PROPERTYKEY *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ecx

  v2 = -1;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0x2C )
      break;
    v4 = off_18065AF10[v3];
    if ( a1->pid != v4->pid )
      goto LABEL_8;
    v5 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&v4->fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&v4->fmtid.Data1 )
      v5 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)v4->fmtid.Data4;
    if ( v5 )
LABEL_8:
      v6 = 0;
    else
      v6 = 1;
    v7 = v3;
    if ( !v6 )
      v7 = v2;
    v3 = (unsigned int)(v3 + 1);
    v2 = v7;
  }
  while ( v7 == -1 );
  return v2;
}
