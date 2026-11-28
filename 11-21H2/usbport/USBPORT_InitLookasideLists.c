/*
 * XREFs of USBPORT_InitLookasideLists @ 0x1C0043034
 * Callers:
 *     USBPORT_Initialize @ 0x1C003C640 (USBPORT_Initialize.c)
 * Callees:
 *     memset @ 0x1C0019580 (memset.c)
 *     USBPORT_FreeLookasideLists @ 0x1C0042FD0 (USBPORT_FreeLookasideLists.c)
 */

__int64 USBPORT_InitLookasideLists()
{
  _QWORD *v0; // rdi
  unsigned int i; // esi
  _DWORD *Pool2; // rax
  NTSTATUS v3; // eax
  unsigned int v4; // ebx

  v0 = g_LookasideEntries;
  memset(g_LookasideEntries, 0, sizeof(g_LookasideEntries));
  for ( i = 0; i < 8; ++i )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 128LL, 1281520501LL);
    *v0 = Pool2;
    if ( !Pool2 )
    {
      v4 = -1073741801;
      goto LABEL_7;
    }
    *Pool2 = (i + 1) << 9;
    *(_DWORD *)(*v0 + 4LL) = 0;
    *(_QWORD *)(*v0 + 112LL) = MEMORY[0xFFFFF78000000008];
    v3 = ExInitializeLookasideListEx(
           (PLOOKASIDE_LIST_EX)(*v0++ + 16LL),
           0LL,
           0LL,
           NonPagedPoolNx,
           0,
           (i + 1) << 9,
           0x4C627375u,
           0);
    v4 = v3;
  }
  if ( v3 >= 0 )
    return v4;
LABEL_7:
  USBPORT_FreeLookasideLists();
  return v4;
}
