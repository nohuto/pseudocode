/*
 * XREFs of HamRpcSrvDebugOpenPackageHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvOpenPackageHandle@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGKPEAEKPEA_K@Z
 */

__int64 __fastcall HamRpcSrvDebugOpenPackageHandle(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  return HamSrvOpenPackageHandle((struct _HAM_CLIENT_CONTEXT *)a1, a2, *(_DWORD *)(a1 + 168), a3, a4, a5);
}
