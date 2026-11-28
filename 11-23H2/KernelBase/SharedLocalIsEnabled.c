/*
 * XREFs of SharedLocalIsEnabled @ 0x180004780
 * Callers:
 *     <none>
 * Callees:
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180009AA0 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall SharedLocalIsEnabled(_DWORD *a1)
{
  unsigned int v2; // edi
  int IsEnabled; // eax
  ULONG v4; // ebx
  unsigned int v6; // edx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  v2 = 1;
  if ( !a1 )
  {
    v4 = 87;
    v2 = 0;
    goto LABEL_6;
  }
  IsEnabled = Policy::SharedLocalIsEnabled(&v7);
  v4 = IsEnabled;
  if ( IsEnabled )
  {
    v2 = 0;
    if ( IsEnabled <= 0 )
    {
      v6 = IsEnabled;
      goto LABEL_7;
    }
LABEL_6:
    v6 = (unsigned __int16)v4 | 0x80070000;
LABEL_7:
    Logging::LogApiSetError((char *)L"SharedLocalIsEnabled", v6);
    goto LABEL_4;
  }
  *a1 = v7;
LABEL_4:
  RtlSetLastWin32Error(v4);
  return v2;
}
