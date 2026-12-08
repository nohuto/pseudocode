/*
 * XREFs of IopFreeIrpExtension
 * Callers:
 *     IoCleanupIrp
 *     IoClearAdapterCryptoEngineExtension
 *     IoClearFsTrackOffsetState
 *     IopCompleteRequest
 *     IopCopyCompleteReadIrp
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopFreeIrp
 *     IopPerfCompleteRequest
 *     IoSetActivityIdIrp
 * Callees:
 *     ExFreePoolWithTag
 *     IopFreeCopyObjectsFromIrp
 *     IopIrpHasExtensionType
 */

__int64 (__fastcall *__fastcall IopFreeIrpExtension(__int64 a1, int a2, char a3))()
{
  char v3; // al
  __int64 v4; // rsi
  __int64 (__fastcall *v8)(); // rbp
  IRP *v9; // rcx
  int v11; // eax
  ULONG Flags; // eax

  v3 = *(_BYTE *)(a1 + 71);
  v4 = *(_QWORD *)(a1 + 200);
  v8 = 0LL;
  if ( v3 < 0 )
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    *(_BYTE *)(a1 + 71) = v3 & 0x7F;
  }
  else if ( v4 )
  {
    if ( (a2 == -1 || a2 == 5) && IopIrpHasExtensionType((PIRP)a1, 5u) )
    {
      *(_QWORD *)(v4 + 40) = 0LL;
    }
    if ( a2 != -1 && a2 != 9 )
    {
      goto LABEL_14;
    }
    if ( IopIrpHasExtensionType((PIRP)a1, 9u) )
    {
      Flags = v9->Flags;
      if ( (Flags & 0x200) != 0 )
      {
        IopFreeCopyObjectsFromIrp(v9);
        *(_BYTE *)(a1 + 65) = 1;
      }
      else if ( (Flags & 0x100) != 0 )
      {
        v8 = (__int64 (__fastcall *)())IopCopyCompleteReadIrp;
      }
    }
    if ( a2 == -1 )
    {
      *(_WORD *)(v4 + 2) = 0;
    }
    else
    {
LABEL_14:
      v11 = *(unsigned __int16 *)(v4 + 2) & ~(1 << a2);
      *(_WORD *)(v4 + 2) = v11;
      if ( (_WORD)v11 )
      {
        return v8;
      }
    }
    if ( (*(_BYTE *)(a1 + 71) & 0x40) != 0 && a3 )
    {
      ExFreePoolWithTag((PVOID)v4, 'XprI');
      *(_BYTE *)(a1 + 71) &= ~0x40u;
      *(_QWORD *)(a1 + 200) = 0LL;
    }
  }
  return v8;
}
