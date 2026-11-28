/*
 * XREFs of LfsReadPage @ 0x1C017EC2C
 * Callers:
 *     LfsWrite @ 0x1C0121960 (LfsWrite.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     LfsPinOrMapData @ 0x1C019EEBC (LfsPinOrMapData.c)
 */

void __fastcall LfsReadPage(__int64 a1, LARGE_INTEGER *a2, PMDL *a3, void **a4)
{
  SIZE_T v6; // rdx
  __int64 v9; // r9
  struct _MDL *Mdl; // rax
  NTSTATUS v11; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  char v14; // [rsp+B0h] [rbp+30h] BYREF
  void *Src; // [rsp+C0h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = *(unsigned int *)(a1 + 40);
  Src = 0LL;
  Bcb = 0LL;
  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  *a4 = ExAllocatePoolWithTag((POOL_TYPE)528, v6, 0x5373664Cu);
  if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
  {
    LOBYTE(v9) = 1;
    v11 = LfsPinOrMapData(a1, a2->QuadPart, *(unsigned int *)(a1 + 40), v9, 1, 1, &v14, &Src, &Bcb, 0LL);
    if ( v11 < 0 )
      ExRaiseStatus(v11);
    memmove(*a4, Src, *(unsigned int *)(a1 + 40));
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Mdl = IoAllocateMdl(*a4, *(_DWORD *)(a1 + 40), 0, 0, 0LL);
    *a3 = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(Mdl);
    if ( IoPageRead(*(PFILE_OBJECT *)(a1 + 24), *a3, a2, &Event, &IoStatusBlock) == 259 )
      KeWaitForSingleObject(&Event, WrPageIn, 0, 0, 0LL);
  }
}
