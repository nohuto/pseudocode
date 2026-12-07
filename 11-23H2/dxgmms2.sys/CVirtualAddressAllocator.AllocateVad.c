/*
 * XREFs of ?AllocateVad@CVirtualAddressAllocator@@SAPEAUVIDMM_VAD@@_K0I@Z
 * Callers:
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 */

struct VIDMM_VAD *__fastcall CVirtualAddressAllocator::AllocateVad(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  int v8; // ecx
  _QWORD *v9; // rbx

  v3 = a3;
  v6 = operator new[](40 * (a3 - 1) + 136, 0x39346956u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = a1;
    v8 = (*((_DWORD *)v6 + 18) ^ (16 * v3)) & 0x7F0;
    v6[4] = a2;
    *((_DWORD *)v6 + 18) ^= v8;
    if ( (_DWORD)v3 )
    {
      v9 = v6 + 12;
      do
      {
        v9[1] = v9;
        *v9 = v9;
        v9[2] = 0LL;
        if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
        {
          v9[4] = v9 + 3;
          v9[3] = v9 + 3;
        }
        v9 += 5;
        --v3;
      }
      while ( v3 );
    }
    v7[11] = v7 + 10;
    v7[10] = v7 + 10;
  }
  return (struct VIDMM_VAD *)v7;
}
