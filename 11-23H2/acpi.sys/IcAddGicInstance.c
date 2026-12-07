/*
 * XREFs of IcAddGicInstance
 * Callers:
 *     AcpiIrqLibConfigureLibrary
 *     IrqLibpParseMadt
 * Callees:
 *     <none>
 */

__int64 __fastcall IcAddGicInstance(int a1)
{
  _DWORD *Pool2; // rax
  __int64 v4; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x7D20uLL, 'IpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[4] = a1;
  Pool2[5] = 159;
  v4 = IcListHead;
  if ( *(__int64 **)(IcListHead + 8) != &IcListHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)Pool2 = IcListHead;
  *((_QWORD *)Pool2 + 1) = &IcListHead;
  *(_QWORD *)(v4 + 8) = Pool2;
  IcListHead = (__int64)Pool2;
  return 0LL;
}
