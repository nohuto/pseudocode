/*
 * XREFs of CStdEnumFmt_QueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStdEnumFmt_QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  v3 = *a2 - *(_QWORD *)&IID_IEnumFORMATETC.Data1;
  if ( *a2 == *(_QWORD *)&IID_IEnumFORMATETC.Data1 )
  {
    v3 = a2[1] - *(_QWORD *)IID_IEnumFORMATETC.Data4;
  }
  if ( !v3 )
  {
    goto LABEL_8;
  }
  v4 = *a2 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *a2 == *(_QWORD *)&IID_IUnknown.Data1 )
  {
    v4 = a2[1] - *(_QWORD *)IID_IUnknown.Data4;
  }
  if ( v4 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_8:
    *a3 = a1;
    result = 0LL;
    ++*(_DWORD *)(a1 + 8);
  }
  return result;
}
