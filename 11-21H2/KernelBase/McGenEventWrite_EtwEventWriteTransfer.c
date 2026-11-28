/*
 * XREFs of McGenEventWrite_EtwEventWriteTransfer @ 0x180136DBC
 * Callers:
 *     McTemplateU0qj_EtwEventWriteTransfer @ 0x180136E20 (McTemplateU0qj_EtwEventWriteTransfer.c)
 *     McTemplateU0qjj_EtwEventWriteTransfer @ 0x180136E8C (McTemplateU0qjj_EtwEventWriteTransfer.c)
 *     McTemplateU0qjzq_EtwEventWriteTransfer @ 0x180136F0C (McTemplateU0qjzq_EtwEventWriteTransfer.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180136FD0 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 *     McTemplateU0jj_EtwEventWriteTransfer @ 0x180137258 (McTemplateU0jj_EtwEventWriteTransfer.c)
 *     McTemplateU0jq_EtwEventWriteTransfer @ 0x18013737C (McTemplateU0jq_EtwEventWriteTransfer.c)
 *     McTemplateU0jqq_EtwEventWriteTransfer @ 0x1801373F0 (McTemplateU0jqq_EtwEventWriteTransfer.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x18013746C (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0jx_EtwEventWriteTransfer @ 0x180137530 (McTemplateU0jx_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801375A4 (McTemplateU0q_EtwEventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  ULONG v7; // r8d

  v5 = (unsigned __int16 *)qword_180337148;
  v6 = 0;
  if ( qword_180337148 )
  {
    UserData->Ptr = qword_180337148;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v7 = 0;
  }
  UserData->Size = v7;
  UserData->Reserved = v6;
  return EtwEventWriteTransfer(PCW_EVENT_PROVIDER_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
