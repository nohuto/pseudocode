/*
 * XREFs of ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x1800E98D4
 * Callers:
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x1800E6A4C (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18008A608 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x1800E8250 (-read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

int __fastcall fc::try_get_registry_value(
        HKEY hKey,
        const WCHAR *lpValueName,
        unsigned __int8 *a3,
        struct fc::registry_data_block *a4)
{
  LSTATUS v7; // eax
  HANDLE ProcessHeap; // rax
  BYTE *Heap; // rbx
  LSTATUS v11; // eax
  struct fc::registry_data_block *v12; // r9
  int v13; // edi
  int storage_value; // eax
  int lpData; // [rsp+20h] [rbp-28h]
  int lpDataa; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  fc::vector_nothrow<fc::change_sequence>::clear((__int64)(a3 + 8));
  v7 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, 0LL, &cbData);
  if ( v7 == 2 )
    return 0;
  if ( v7 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x18A,
             (unsigned int)"FC\\fc_utilities.h",
             (const char *)(unsigned int)v7,
             lpData);
  ProcessHeap = GetProcessHeap();
  Heap = (BYTE *)RtlAllocateHeap(ProcessHeap, 8u, cbData);
  if ( !Heap )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x18E, (int)"FC\\fc_utilities.h", (const char *)0x8007000ELL);
    return -2147024882;
  }
  v11 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, Heap, &cbData);
  if ( v11 == 2 )
    goto LABEL_12;
  if ( v11 >= 0 )
  {
    storage_value = fc::read_storage_value((fc *)cbData, (__int64)Heap, a3, v12);
    v13 = storage_value;
    if ( storage_value < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x198,
        (int)"FC\\fc_utilities.h",
        (const char *)(unsigned int)storage_value);
      goto LABEL_13;
    }
LABEL_12:
    v13 = 0;
    goto LABEL_13;
  }
  v13 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)0x195,
          (unsigned int)"FC\\fc_utilities.h",
          (const char *)(unsigned int)v11,
          lpDataa);
LABEL_13:
  MemoryFree(Heap);
  return v13;
}
