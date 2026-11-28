/*
 * XREFs of NlsUpdateLocale @ 0x18013EE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800365C0 @ 0x1800365C0 (sub_1800365C0.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18007ABA4 @ 0x18007ABA4 (sub_18007ABA4.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18013E9F0 @ 0x18013E9F0 (sub_18013E9F0.c)
 *     sub_180140E98 @ 0x180140E98 (sub_180140E98.c)
 *     sub_180149160 @ 0x180149160 (sub_180149160.c)
 */

__int64 __fastcall NlsUpdateLocale(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG v3; // ebx
  int v4; // ebp
  char v5; // di
  unsigned __int16 **v8; // r14
  LCID *v9; // rbx
  LCID v10; // ebx
  bool v11; // zf
  int v12; // eax
  NTSTATUS v13; // eax
  __int64 v14; // [rsp+30h] [rbp-3F8h] BYREF
  _BYTE ApiMessage[64]; // [rsp+40h] [rbp-3E8h] BYREF
  int v16; // [rsp+80h] [rbp-3A8h]

  v3 = 0;
  v4 = 0;
  v14 = 0LL;
  v5 = a2;
  if ( !a1 )
    return 87LL;
  if ( (a2 & 0xFFFFFFF8) == 0 && (_DWORD)a2 )
  {
    if ( (a2 & 1) != 0 )
    {
      v8 = (unsigned __int16 **)sub_180039910(a1, a2, a3)[2];
      if ( !v8 )
        return 1009LL;
      v3 = sub_180149160(a1, &v14);
      if ( !v3 )
      {
        v9 = (LCID *)v14;
        if ( !(unsigned int)sub_1800365C0(*(unsigned __int16 **)(v14 + 16), v8[2], 85, 1)
          || (v4 = 1, (unsigned int)sub_18013E9F0()) )
        {
          v10 = *v9;
          v11 = !sub_18008215C(v10);
          v12 = dword_180381018;
          if ( !v11 )
            v10 = 3072;
          if ( dword_180381018 == -1 )
            v12 = sub_18007ABA4();
          if ( v12 )
            v13 = NtSetDefaultLocale(1u, v10);
          else
            v13 = sub_180140E98(v10);
          v3 = RtlNtStatusToDosError(v13);
        }
        else
        {
          v3 = 1013;
        }
      }
    }
    if ( (v5 & 2) != 0 )
    {
      if ( v3 )
        return v3;
      v4 = 1;
      if ( !(unsigned int)sub_18013E9F0() )
        v3 = 1013;
    }
    if ( !v3 )
    {
      v16 = 0;
      CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
      if ( v4 )
      {
        RtlPublishWnfStateData((WNF_STATE_NAME)0x41950223A3BC0835LL, 0LL, 0LL, 0, 0LL);
        RtlPublishWnfStateData((WNF_STATE_NAME)0x389022AA3BC1035LL, 0LL, 0LL, 0, 0LL);
      }
    }
    return v3;
  }
  return 1004LL;
}
