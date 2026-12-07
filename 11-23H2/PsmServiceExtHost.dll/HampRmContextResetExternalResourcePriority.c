/*
 * XREFs of ?HampRmContextResetExternalResourcePriority@@YAJPEAXE@Z
 * Callers:
 *     ?HampActResetExternalResourcePriority@@YAJPEAU_HAM_ACTIVITY@@E@Z
 * Callees:
 *     ??0_ResourceSetInfo@ExecutionModel@@QEAA@XZ
 *     ?HampSystemQueryPolicyInfo@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAU_ResourceSetInfo@ExecutionModel@@@Z
 *     ?RmSrvResourceSetExternalResourcePriorities@@YAJPEAU_RM_SERVICE_GLOBALS@@_KKPEAU_ResourceInfo@ExecutionModel@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampRmContextResetExternalResourcePriority(_QWORD *a1, unsigned __int8 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // r8
  struct _RM_SERVICE_GLOBALS *v6; // rcx
  unsigned __int64 v7; // rdx
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-1B8h] BYREF
  __int64 v10; // [rsp+30h] [rbp-1A8h]
  _BYTE v11[152]; // [rsp+40h] [rbp-198h] BYREF
  unsigned int v12[58]; // [rsp+D8h] [rbp-100h]

  v3 = a2;
  ExecutionModel::_ResourceSetInfo::_ResourceSetInfo((ExecutionModel::_ResourceSetInfo *)v11);
  result = HampSystemQueryPolicyInfo(
             (struct _HOST_ACTIVITY_MANAGER *)((*(_QWORD *)(a1[1] + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) - 440),
             (const unsigned __int16 *)(a1[1] + 252LL),
             (struct ExecutionModel::_ResourceSetInfo *)v11);
  if ( (int)result >= 0 )
  {
    v6 = (struct _RM_SERVICE_GLOBALS *)v12[v3];
    v7 = a1[2];
    v9 = 0LL;
    LODWORD(v9) = v3;
    v10 = (unsigned int)v6;
    v8 = RmSrvResourceSetExternalResourcePriorities(v6, v7, v5, (struct ExecutionModel::_ResourceInfo *)&v9);
    if ( v8 >= 0 )
    {
      return 0LL;
    }
    else
    {
      return v8 | 0xC0000000;
    }
  }
  return result;
}
