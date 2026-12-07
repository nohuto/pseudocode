/*
 * XREFs of ?HampClientCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HampWakeManagerAllocateState@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamSrvConnect@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampClientAllocateState@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientFindOrInsert@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAPEAU1@@Z
 *     ?HampClientInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@PEAXPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@KKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientStart@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAT_RM_SID@@PEAXKKPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     CemRcObjectDereference
 */

__int64 __fastcall HampClientCreate(
        __int64 a1,
        __int64 a2,
        void *a3,
        void *a4,
        int a5,
        unsigned __int8 a6,
        unsigned int a7,
        _OWORD *a8,
        _OWORD *a9,
        const unsigned __int16 **a10,
        struct _HAM_CLIENT_CONTEXT **a11)
{
  struct _HAM_CLIENT_CONTEXT *v11; // rdi
  int State; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // ebp
  unsigned __int8 *Heap; // rax
  unsigned __int8 *v19; // rsi
  struct _HAM_CLIENT_CONTEXT *v21; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+10h]

  v24 = a2;
  v11 = 0LL;
  v21 = 0LL;
  if ( !a6 && a10 && *a10 )
  {
    State = RtlStringCchLengthW(*a10, a2, &v22);
    if ( State < 0 )
    {
      return (unsigned int)State;
    }
    v15 = v22;
  }
  else
  {
    v15 = 0;
  }
  v16 = v15 + 1;
  v17 = 2 * (v15 + 1) + 220;
  Heap = (unsigned __int8 *)HampAllocateHeap(v17);
  v19 = Heap;
  if ( Heap )
  {
    HampClientInitialize(a1, a5, a6, a7, a8, a9, a10, v17, v16, Heap);
    State = HampClientAllocateState(v19);
    if ( State >= 0 )
    {
      HampClientFindOrInsert((struct _HAM_CLIENT_CONTEXT *)v19, &v21);
      v11 = v21;
      State = HampClientStart(v21, a3, a4, v24, a7, (struct _HAM_CLIENT_CONNECTION_PARAMETERS *)a10);
      if ( State >= 0 )
      {
        State = 0;
        *a11 = v11;
      }
    }
    CemRcObjectDereference(v19);
    if ( v11 )
    {
      CemRcObjectDereference(v11);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)State;
}
