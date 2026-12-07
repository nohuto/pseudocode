/*
 * XREFs of EngAllocUserMemEx
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     EngAllocUserMem
 * Callees:
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     GrepSecureVirtualMemory
 */

__int64 __fastcall EngAllocUserMemEx(ULONG_PTR a1, int a2, PVOID *a3)
{
  NTSTATUS v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  HANDLE v9; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rsi
  _QWORD Buffer[4]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+30h] BYREF
  int NewElement; // [rsp+88h] [rbp+38h] BYREF
  unsigned __int64 *v15; // [rsp+90h] [rbp+40h] BYREF

  NewElement = a2;
  RegionSize = a1;
  *a3 = 0LL;
  if ( !a1 )
  {
    return 3221225473LL;
  }
  v5 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, 0LL, &RegionSize, 0x3000u, 4u);
  if ( v5 >= 0 )
  {
    v9 = GrepSecureVirtualMemory(*a3, RegionSize, 4u);
    if ( v9 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
      v11 = CurrentProcessWin32Process;
      if ( !CurrentProcessWin32Process || !*(_QWORD *)CurrentProcessWin32Process )
      {
        MmUnsecureVirtualMemory(v9);
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, &RegionSize, 0x8000u);
        *a3 = 0LL;
        return 3221225473LL;
      }
      Buffer[0] = *a3;
      Buffer[1] = RegionSize;
      LOBYTE(NewElement) = 0;
      Buffer[2] = v9;
      PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v15, (struct _EX_PUSH_LOCK *)(CurrentProcessWin32Process + 80));
      if ( !RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v11 + 88), Buffer, 0x18u, (PBOOLEAN)&NewElement)
        || !(_BYTE)NewElement )
      {
        MmUnsecureVirtualMemory(v9);
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, &RegionSize, 0x8000u);
        *a3 = 0LL;
        v5 = STATUS_NO_MEMORY;
      }
      PUSHLOCKEX::~PUSHLOCKEX(&v15);
    }
    else
    {
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, &RegionSize, 0x8000u);
      *a3 = 0LL;
      return (unsigned int)-2143354876;
    }
  }
  return (unsigned int)v5;
}
