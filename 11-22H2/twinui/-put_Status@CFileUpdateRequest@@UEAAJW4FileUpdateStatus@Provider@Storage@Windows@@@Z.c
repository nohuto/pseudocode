/*
 * XREFs of ?put_Status@CFileUpdateRequest@@UEAAJW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x18031A470
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 */

__int64 __fastcall CFileUpdateRequest::put_Status(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Picker_CachedFileUpdater_FileUpdateRequest_SetStatus,
      a2);
  result = 0LL;
  if ( *(_BYTE *)(a1 + 40) )
    return 2147483662LL;
  *(_DWORD *)(a1 + 104) = a2;
  return result;
}
