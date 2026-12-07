/*
 * XREFs of ?InsertVadToReservedListForNewVaRange@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@@Z
 * Callers:
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 * Callees:
 *     ?CompareVadRangeAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     McTemplateK0pqxx_EtwWriteTransfer
 */

void __fastcall CVirtualAddressAllocator::InsertVadToReservedListForNewVaRange(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD *a2,
        struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE a3)
{
  struct _RTL_BALANCED_NODE *v3; // r14
  char v4; // si
  char v5; // bl
  struct _RTL_BALANCED_NODE *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx

  v3 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 6);
  v4 = 0;
  v5 = (char)a3.0;
  if ( v3 )
  {
    while ( 1 )
    {
      if ( (int)CompareVadRangeAvl((char *)a2, v3) < 0 )
      {
        v8 = v3->Children[0];
        if ( !v3->Children[0] )
        {
          break;
        }
      }
      else
      {
        v8 = v3->Children[1];
        if ( !v8 )
        {
          v4 = 1;
          break;
        }
      }
      v3 = v8;
    }
  }
  *(_BYTE *)&a3.0 = v4;
  RtlAvlInsertNodeEx((__int64)this + 48, (__int64)v3, a3.Value, (__int64)a2);
  if ( (v5 & 0x10) != 0 )
  {
    *((_DWORD *)a2 + 18) |= 0x800u;
  }
  if ( (v5 & 8) != 0 || (v5 & 4) != 0 )
  {
    v10 = *((_DWORD *)a2 + 18) & 0xFFFFFFF0 | 2;
  }
  else
  {
    v10 = *((_DWORD *)a2 + 18) & 0xFFFFFFF0 | 3;
  }
  *((_DWORD *)a2 + 18) = v10;
  if ( (byte_1C0076A42 & 0x20) != 0 )
  {
    McTemplateK0pqxx_EtwWriteTransfer(
      v10,
      &CreateGpuVirtualAddressRange,
      v9,
      this,
      v10,
      *((_QWORD *)a2 + 3),
      *((_QWORD *)a2 + 4));
  }
}
