/*
 * XREFs of ?FillRampBuffer@CCrossProcessServerInputEndpoint@@AEAAXXZ
 * Callers:
 *     ?GetInputDataPointer@CCrossProcessServerInputEndpoint@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     ?IsValidOffset@CCrossProcessBaseEndpoint@@IEAA_N_J@Z
 *     memcpy_0
 *     memset_0
 */

void __fastcall CCrossProcessServerInputEndpoint::FillRampBuffer(CCrossProcessServerInputEndpoint *this)
{
  unsigned int v1; // ebp
  int v2; // edx
  bool v3; // zf
  void *v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  unsigned int v13; // edi
  __int64 v14; // rdx
  unsigned int v15; // ebx

  v1 = *((_DWORD *)this + 22) * *((_DWORD *)this + 121);
  v2 = 128;
  v3 = *((_DWORD *)this + 26) == 8;
  v5 = (void *)*((_QWORD *)this + 14);
  if ( !v3 )
  {
    v2 = 0;
  }
  memset_0(v5, v2, v1);
  v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(*((_QWORD *)this + 9) + 16LL), 0LL, 0LL);
  v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(*((_QWORD *)this + 9) + 24LL), 0LL, 0LL);
  if ( CCrossProcessBaseEndpoint::IsValidOffset(this, v6, v8, v9)
    && CCrossProcessBaseEndpoint::IsValidOffset(this, v7, v10, v11)
    && v6 >= v7 )
  {
    v12 = *((_QWORD *)this + 10);
    v13 = v6 - v7;
    v14 = *(_DWORD *)(v12 + 160) + (unsigned int)(v7 % *((unsigned int *)this + 38));
    if ( v1 >= v13 )
    {
      v1 = v13;
    }
    v15 = v1;
    if ( *(_DWORD *)(v12 + 164) - (int)v14 < v1 )
    {
      v15 = *(_DWORD *)(v12 + 164) - v14;
    }
    memcpy_0(*((void **)this + 14), (const void *)(*((_QWORD *)this + 9) + v14), v15);
    memcpy_0(
      (void *)(v15 + *((_QWORD *)this + 14)),
      (const void *)(*((_QWORD *)this + 9) + *(unsigned int *)(*((_QWORD *)this + 10) + 160LL)),
      v1 - v15);
  }
}
