/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180145994
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180145B24 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@_K@Z @ 0x180145AF0 (--$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFO.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180145D0C (-Free@ARI@@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS InformationToken; // eax
  void *v9; // rax
  void *v10; // rdx
  ULONG v11; // edi
  void *v12; // rbx
  int v13; // eax
  unsigned int i; // esi
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v15; // rbp
  void *v16; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  Size = (size_t)a4;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, (PULONG)&Size);
  if ( InformationToken == -1073741789 )
  {
    v9 = (void *)ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>((unsigned int)Size);
    v11 = 0;
    v12 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, (unsigned int)Size);
      v13 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, v12, Size, (PULONG)&Size);
      if ( v13 >= 0 )
      {
        if ( *((_DWORD *)v12 + 1) )
        {
          RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
          for ( i = 0; i < *((_DWORD *)v12 + 1); ++i )
          {
            v15 = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)(*((_QWORD *)v12 + 1) + 40LL * i);
            if ( !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)v15, 1u) )
            {
              *a3 = v15;
              *a2 = v12;
              goto LABEL_15;
            }
          }
        }
        v11 = 1168;
      }
      else
      {
        v11 = RtlNtStatusToDosErrorNoTeb(v13);
      }
      v16 = v12;
    }
    else
    {
      v11 = 8;
LABEL_15:
      v16 = 0LL;
    }
    ARI::Free(v16, v10);
    return v11;
  }
  else if ( InformationToken )
  {
    return RtlNtStatusToDosErrorNoTeb(InformationToken);
  }
  else
  {
    return 1359;
  }
}
