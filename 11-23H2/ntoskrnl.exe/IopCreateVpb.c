/*
 * XREFs of IopCreateVpb
 * Callers:
 *     IoCreateDevice
 *     IoVerifyVolume
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall IopCreateVpb(PDEVICE_OBJECT a1)
{
  struct _VPB *Pool2; // rax

  Pool2 = (struct _VPB *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, ' bpV');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)&Pool2->Type = 6291466;
  Pool2->RealDevice = a1;
  a1->Vpb = Pool2;
  return 0LL;
}
