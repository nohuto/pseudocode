/*
 * XREFs of NdisMQueryAdapterInstanceName
 * Callers:
 *     ?Initialize@NdisPoll@@QEAAJXZ
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

NDIS_STATUS __stdcall NdisMQueryAdapterInstanceName(PNDIS_STRING pAdapterInstanceName, NDIS_HANDLE MiniportHandle)
{
  unsigned __int16 v4; // r14
  wchar_t *Pool2; // rax
  NDIS_STATUS v6; // ebx
  wchar_t *v7; // rbp

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_c884a764ce4f344e81b00742df278ddf_Traceguids,
      MiniportHandle);
  }
  v4 = *(_WORD *)(*((_QWORD *)MiniportHandle + 482) + 2LL);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'naDN');
  v6 = 0;
  v7 = Pool2;
  if ( Pool2 )
  {
    pAdapterInstanceName->Buffer = Pool2;
    pAdapterInstanceName->Length = 0;
    pAdapterInstanceName->MaximumLength = v4;
    if ( RtlAppendUnicodeStringToString(pAdapterInstanceName, *((PCUNICODE_STRING *)MiniportHandle + 482)) < 0 )
    {
      ExFreePoolWithTag(v7, 0);
      v6 = -1073741823;
    }
  }
  else
  {
    v6 = -1073741670;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xBu,
      (LPGUID)&WPP_c884a764ce4f344e81b00742df278ddf_Traceguids,
      MiniportHandle,
      v6);
  }
  return v6;
}
