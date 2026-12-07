/*
 * XREFs of ?Create@CAdapter@@SAJAEBUCSM_TOKEN_ADAPTER_INFO@@IPEAPEAV1@@Z
 * Callers:
 *     ?PopulateFromInfo@CAdapterCollection@@QEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     ??_GCAdapter@@IEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@CAdapter@@IEAAJAEBUCSM_TOKEN_ADAPTER_INFO@@@Z
 */

__int64 __fastcall CAdapter::Create(const struct CSM_TOKEN_ADAPTER_INFO *a1, int a2, struct CAdapter **a3)
{
  int v6; // edi
  CAdapter *v7; // rax
  CAdapter *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8

  *a3 = 0LL;
  v6 = -1073741801;
  v7 = (CAdapter *)operator new[](0x68uLL, 0x63614D54u, POOL_FLAG_PAGED);
  v8 = v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = &CAdapter::`vftable';
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_DWORD *)v7 + 10) = 0;
    *((_DWORD *)v7 + 11) = 0;
    *((_QWORD *)v7 + 6) = -1LL;
    *((_DWORD *)v7 + 14) = 0;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_DWORD *)v7 + 18) = 0;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 11) = 0LL;
    *((_DWORD *)v7 + 24) = a2;
    *((_DWORD *)v7 + 25) = 1;
    v6 = CAdapter::Initialize(v7, a1);
    if ( v6 < 0 )
    {
      CAdapter::`scalar deleting destructor'(v8, v9, v10);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
