/*
 * XREFs of NtQueryCompositionInputQueueAndTransform
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInputQueueForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     __security_check_cookie
 *     memset
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtQueryCompositionInputQueueAndTransform(
        void *a1,
        int a2,
        unsigned __int64 a3,
        struct tagINPUT_TRANSFORM *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int InputQueueForInputType; // ebx
  PVOID Object; // [rsp+20h] [rbp-B8h] BYREF
  struct tagINPUT_TRANSFORM v14; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+70h] [rbp-68h] BYREF
  __int128 v16; // [rsp+80h] [rbp-58h]
  __int128 v17; // [rsp+90h] [rbp-48h]
  __int64 v18; // [rsp+A0h] [rbp-38h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  memset(&v14, 0, sizeof(v14));
  InputQueueForInputType = 0;
  if ( !UserIsCurrentProcessDwm(v9, v8, v10) )
  {
    InputQueueForInputType = -1073741790;
  }
  if ( InputQueueForInputType >= 0 )
  {
    Object = 0LL;
    InputQueueForInputType = CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object);
    if ( InputQueueForInputType >= 0 )
    {
      InputQueueForInputType = CompositionInputObject::QueryInputQueueForInputType(
                                 (CompositionInputObject *)Object,
                                 a2,
                                 (__int64)&v15);
    }
    if ( InputQueueForInputType >= 0 )
    {
      InputQueueForInputType = CompositionInputObject::QueryTransform((CompositionInputObject *)Object, &v14);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    if ( InputQueueForInputType >= 0 )
    {
      if ( a3 + 56 < a3 || a3 + 56 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *(_OWORD *)a3 = v15;
      *(_OWORD *)(a3 + 16) = v16;
      *(_OWORD *)(a3 + 32) = v17;
      *(_QWORD *)(a3 + 48) = v18;
      if ( &a4[1] < a4 || (unsigned __int64)&a4[1] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *a4 = v14;
    }
  }
  return (unsigned int)InputQueueForInputType;
}
