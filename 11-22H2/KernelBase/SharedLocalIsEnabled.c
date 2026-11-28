/*
 * XREFs of SharedLocalIsEnabled @ 0x180004780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009AA0 @ 0x180009AA0 (sub_180009AA0.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 */

__int64 __fastcall SharedLocalIsEnabled(_DWORD *a1)
{
  unsigned int v2; // edi
  int v3; // eax
  ULONG v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  v2 = 1;
  if ( !a1 )
  {
    v4 = 87;
    v2 = 0;
    goto LABEL_6;
  }
  v3 = sub_180009AA0(&v7);
  v4 = v3;
  if ( v3 )
  {
    v2 = 0;
    if ( v3 <= 0 )
    {
      v6 = (unsigned int)v3;
      goto LABEL_7;
    }
LABEL_6:
    v6 = (unsigned __int16)v4 | 0x80070000;
LABEL_7:
    sub_1800183EC(L"SharedLocalIsEnabled", v6);
    goto LABEL_4;
  }
  *a1 = v7;
LABEL_4:
  RtlSetLastWin32Error(v4);
  return v2;
}
