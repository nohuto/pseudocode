/*
 * XREFs of ??$CompareTo@UResourceHandleInfo@@@ExclusiveEndpointInfo@@QEBA_NAEBUResourceHandleInfo@@@Z
 * Callers:
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@PEBG1KPEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?GetEndpointStatus@CConstraintModelResourceManager@@AEAAXPEBVExclusiveEndpointInfo@@HPEAHPEAK@Z
 *     ?RevokeEndpointResources@CConstraintModelResourceManager@@AEAAJPEAVExclusiveEndpointInfo@@@Z
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVExclusiveEndpointInfo@@H@Z
 * Callees:
 *     ?SimpleWildcardStringCompare@@YAHQEBG_K01@Z
 */

bool __fastcall ExclusiveEndpointInfo::CompareTo<ResourceHandleInfo>(__int64 a1, _WORD *a2)
{
  _WORD *v2; // rdi
  bool result; // al

  v2 = a2;
  result = (!*(_WORD *)a1 || (a2 += 148, !*a2) || !(unsigned int)_o__wcsicmp(a1, (__int64)a2))
        && (unsigned int)SimpleWildcardStringCompare((const wchar_t *)(a1 + 402), (__int64)a2, v2 + 349)
        && *(_DWORD *)(a1 + 924) == *((_DWORD *)v2 + 305);
  return result;
}
