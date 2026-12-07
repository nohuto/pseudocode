/*
 * XREFs of ?HampWakeManagerAllocateState@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 * Callers:
 *     ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HampClientCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 */

__int64 __fastcall HampWakeManagerAllocateState(struct _HAM_WAKE_REFERENCE_MANAGER *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  struct _HAM_CLIENT_CONTEXT **v4; // [rsp+50h] [rbp-48h]
  __int128 v5; // [rsp+60h] [rbp-38h] BYREF
  _OWORD v6[2]; // [rsp+70h] [rbp-28h] BYREF

  *(_QWORD *)&v5 = HampWakeManagerActivityCallback;
  *((_QWORD *)&v5 + 1) = 0LL;
  v4 = (struct _HAM_CLIENT_CONTEXT **)((char *)a1 + 8);
  v1 = *(_QWORD *)a1;
  memset(v6, 0, sizeof(v6));
  result = HampClientCreate(v1, 0LL, 0LL, 0LL, 0, 0, 0, &v5, a1, (const unsigned __int16 **)v6, v4);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
