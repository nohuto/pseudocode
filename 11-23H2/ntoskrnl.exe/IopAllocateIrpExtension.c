/*
 * XREFs of IopAllocateIrpExtension
 * Callers:
 *     IoClearAdapterCryptoEngineExtension
 *     IopPerfCallDriver
 *     IoPropagateIrpExtensionEx
 *     IopSetCopyInformationExtension
 *     IopSetDiskIoAttributionExtension
 *     IopSetDriverFlagsExtension
 *     IoSetActivityIdIrp
 *     IoSetAdapterCryptoEngineExtension
 *     IoSetFsTrackOffsetState
 *     IoSetFsZeroingOffsetRequired
 *     IoSetGenericIrpExtension
 *     ViGetContextPointer
 * Callees:
 *     ExAllocatePool2
 */

_WORD *__fastcall IopAllocateIrpExtension(__int64 a1, int a2)
{
  _WORD *Pool2; // r8
  char v3; // di
  _WORD *v6; // rax

  Pool2 = *(_WORD **)(a1 + 200);
  v3 = a2;
  if ( !Pool2 )
  {
    if ( a2 != 2 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
      if ( !Pool2 )
      {
        return Pool2;
      }
      Pool2[1] = 1 << v3;
      *(_BYTE *)(a1 + 71) |= 0x40u;
LABEL_10:
      *(_QWORD *)(a1 + 200) = Pool2;
      *Pool2 |= 1u;
      return Pool2;
    }
    *(_BYTE *)(a1 + 71) |= 0x80u;
    return (_WORD *)(a1 + 196);
  }
  if ( *(char *)(a1 + 71) < 0 )
  {
    if ( a2 != 2 )
    {
      v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
      Pool2 = v6;
      if ( !v6 )
      {
        return Pool2;
      }
      v6[1] = (1 << (v3 & 0xF)) | 4;
      *((_DWORD *)v6 + 1) = *(_DWORD *)(a1 + 200);
      *(_BYTE *)(a1 + 71) = *(_BYTE *)(a1 + 71) & 0x3F | 0x40;
      goto LABEL_10;
    }
    return (_WORD *)(a1 + 196);
  }
  Pool2[1] |= 1 << a2;
  return Pool2;
}
