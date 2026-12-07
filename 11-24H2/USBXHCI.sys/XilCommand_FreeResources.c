/*
 * XREFs of XilCommand_FreeResources
 * Callers:
 *     Command_PrepareHardware
 *     Command_ReleaseHardware
 * Callees:
 *     CommonBuffer_ReleaseBuffer
 *     XilCommand_FreeSecureResources
 *     XilRegister_WriteUlong64
 */

void __fastcall XilCommand_FreeResources(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rdx

  v1 = a1 + 136;
  if ( *(_BYTE *)(a1 + 136) )
  {
    XilCommand_FreeSecureResources(a1 + 136);
  }
  else
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL);
    XilRegister_WriteUlong64(*(_QWORD *)(v2 + 88), *(_DWORD **)(a1 + 176), 0LL);
    v3 = *(_QWORD *)(v1 + 48);
    if ( v3 )
    {
      CommonBuffer_ReleaseBuffer(*(_QWORD *)(v2 + 120), v3);
      *(_QWORD *)(v1 + 48) = 0LL;
    }
  }
}
