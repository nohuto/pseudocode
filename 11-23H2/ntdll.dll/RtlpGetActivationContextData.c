/*
 * XREFs of RtlpGetActivationContextData
 * Callers:
 *     RtlpFindActivationContextSection_FillOutReturnedData
 *     RtlQueryActivationContextApplicationSettings
 *     RtlQueryInformationActivationContext
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetActivationContextData(int a1, PACTIVATION_CONTEXT a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  char v5; // r11
  __int64 v6; // rcx
  PVOID NotificationContext; // rax

  v4 = 0;
  v5 = a1;
  if ( !a4 )
  {
    return (unsigned int)-1073741582;
  }
  if ( (a1 & 0xFFFFFFFE) != 0 )
  {
    return (unsigned int)-1073741585;
  }
  *a4 = 0LL;
  if ( a2 )
  {
    if ( a2 != (PACTIVATION_CONTEXT)-4LL )
    {
      if ( a2 == (PACTIVATION_CONTEXT)-3LL )
      {
        goto LABEL_13;
      }
      NotificationContext = a2->NotificationContext;
LABEL_7:
      *a4 = NotificationContext;
      if ( NotificationContext )
      {
        return v4;
      }
      goto LABEL_12;
    }
    goto LABEL_20;
  }
  if ( !a3 || (*(_DWORD *)(a3 + 24) & 7u) < 2 )
  {
    v6 = 760LL;
LABEL_6:
    NotificationContext = *(PVOID *)(&NtCurrentPeb()->InheritedAddressSpace + v6);
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(a3 + 24) & 7) == 2 )
  {
LABEL_20:
    v6 = 776LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a3 + 24) & 7) != 4 )
  {
    return (unsigned int)-1073741584;
  }
LABEL_12:
  if ( (v5 & 1) != 0 )
  {
LABEL_13:
    *a4 = "Actx ";
  }
  return v4;
}
