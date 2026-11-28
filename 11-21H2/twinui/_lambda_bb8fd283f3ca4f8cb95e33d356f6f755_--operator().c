/*
 * XREFs of _lambda_bb8fd283f3ca4f8cb95e33d356f6f755_::operator() @ 0x180064AD0
 * Callers:
 *     _lambda_bb8fd283f3ca4f8cb95e33d356f6f755_::_lambda_invoker_cdecl_ @ 0x180064AC0 (_lambda_bb8fd283f3ca4f8cb95e33d356f6f755_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall lambda_bb8fd283f3ca4f8cb95e33d356f6f755_::operator()(__int64 a1, __int64 a2)
{
  const WCHAR *v2; // rcx
  const char *v3; // r8
  const char *v4; // r10
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // r9d
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v12[3]; // [rsp+34h] [rbp-45h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  void *UserData; // [rsp+50h] [rbp-29h] BYREF
  int v15; // [rsp+58h] [rbp-21h]
  int v16; // [rsp+5Ch] [rbp-1Dh]
  void *v17; // [rsp+60h] [rbp-19h]
  int v18; // [rsp+68h] [rbp-11h]
  int v19; // [rsp+6Ch] [rbp-Dh]
  _DWORD *v20; // [rsp+70h] [rbp-9h]
  __int64 v21; // [rsp+78h] [rbp-1h]
  const char *v22; // [rsp+80h] [rbp+7h]
  int v23; // [rsp+88h] [rbp+Fh]
  int v24; // [rsp+8Ch] [rbp+13h]
  int *v25; // [rsp+90h] [rbp+17h]
  __int64 v26; // [rsp+98h] [rbp+1Fh]
  const char *v27; // [rsp+A0h] [rbp+27h]
  int v28; // [rsp+A8h] [rbp+2Fh]
  int v29; // [rsp+ACh] [rbp+33h]
  const WCHAR *v30; // [rsp+B0h] [rbp+37h]
  int v31; // [rsp+B8h] [rbp+3Fh]
  int v32; // [rsp+BCh] [rbp+43h]

  if ( (unsigned int)dword_18054CC58 > 5 )
  {
    v2 = *(const WCHAR **)(a2 + 24);
    v3 = *(const char **)(a2 + 48);
    v4 = *(const char **)(a2 + 56);
    v11 = *(_DWORD *)(a2 + 64);
    v12[0] = *(_DWORD *)(a2 + 8);
    v5 = -1LL;
    if ( v2 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v2[v6] );
      v7 = 2 * v6 + 2;
    }
    else
    {
      v2 = &pszDefault;
      v7 = 2;
    }
    v30 = v2;
    v31 = v7;
    v32 = 0;
    if ( v3 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v3[v10] );
      v8 = v10 + 1;
    }
    else
    {
      v3 = &byte_180494977;
      v8 = 1;
    }
    v28 = v8;
    v25 = &v11;
    v27 = v3;
    v29 = 0;
    v26 = 4LL;
    if ( v4 )
    {
      do
        ++v5;
      while ( v4[v5] );
      v9 = v5 + 1;
    }
    else
    {
      v4 = &byte_180494977;
      v9 = 1;
    }
    v23 = v9;
    v22 = v4;
    v20 = v12;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18054CC60;
    v24 = 0;
    v21 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v15 = *(unsigned __int16 *)off_18054CC60;
    v17 = &unk_1804A3E36;
    v19 = 1;
    v16 = 2;
    v18 = 56;
    v12[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_18054CC78, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
