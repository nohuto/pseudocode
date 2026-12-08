/*
 * XREFs of SeCaptureSecurityQos
 * Callers:
 *     NtCreateTokenEx
 *     NtDuplicateToken
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

__int64 __fastcall SeCaptureSecurityQos(POBJECT_ATTRIBUTES a1, char a2, _BYTE *a3, __int64 a4)
{
  _DWORD *v4; // rax
  _DWORD *SecurityQualityOfService; // rax

  *a3 = 0;
  if ( a2 )
  {
    if ( !a1 )
    {
      goto LABEL_6;
    }
    if ( ((unsigned __int8)a1 & 3) != 0 )
    {
      goto LABEL_17;
    }
    SecurityQualityOfService = a1->SecurityQualityOfService;
    if ( !SecurityQualityOfService )
    {
      goto LABEL_6;
    }
    if ( ((unsigned __int8)SecurityQualityOfService & 3) != 0 )
    {
LABEL_17:
      ExRaiseDatatypeMisalignment();
    }
    if ( *SecurityQualityOfService != 12 )
    {
      return 3221225485LL;
    }
    *a3 = 1;
    *(_QWORD *)a4 = *(_QWORD *)SecurityQualityOfService;
    *(_DWORD *)(a4 + 8) = SecurityQualityOfService[2];
    *(_DWORD *)a4 = 12;
  }
  else if ( a1 && a1->SecurityQualityOfService )
  {
    *a3 = 1;
    v4 = a1->SecurityQualityOfService;
    if ( *v4 != 12 )
    {
      return 3221225485LL;
    }
    *(_QWORD *)a4 = *(_QWORD *)v4;
    *(_DWORD *)(a4 + 8) = v4[2];
  }
LABEL_6:
  if ( !*a3 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(a4 + 8) >= 2u )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a4 + 4) <= 3u )
  {
    return 0LL;
  }
  return 3221225637LL;
}
