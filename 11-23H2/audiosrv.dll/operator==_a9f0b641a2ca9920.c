/*
 * XREFs of ??8@YAHAEBU_tagpropertykey@@0@Z
 * Callers:
 *     ?GetValue@CHybridPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?OnPropertyValueChanged@CMMNotificationDelegator@AudioEffectsWatcher@@UEAAJPEBGU_tagpropertykey@@@Z
 *     ?PropertyStoreSetValue@CAudioSession@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall operator==(const struct _tagpropertykey *a1, const struct _tagpropertykey *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax

  v2 = 0;
  if ( a1->pid == a2->pid )
  {
    v3 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&a2->fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&a2->fmtid.Data1 )
    {
      v3 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)a2->fmtid.Data4;
    }
    if ( !v3 )
    {
      return 1;
    }
  }
  return v2;
}
