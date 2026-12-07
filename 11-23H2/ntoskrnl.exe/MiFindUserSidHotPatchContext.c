/*
 * XREFs of MiFindUserSidHotPatchContext
 * Callers:
 *     MiFindProcessImageHotPatchRecord
 *     MiQueryLoadedPatches
 *     MiUnloadHotPatchForUserSid
 * Callees:
 *     MiCompareUserSidHotPatchNodes
 *     RtlHashBytes2
 *     RtlLengthSid
 */

_QWORD *__fastcall MiFindUserSidHotPatchContext(void *a1)
{
  _QWORD *v1; // rbx
  ULONG v4; // eax
  int v5; // eax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)qword_140C698E8;
  if ( !qword_140C698E8 )
  {
    return 0LL;
  }
  v4 = RtlLengthSid(a1);
  v6[0] = RtlHashBytes2((const unsigned __int8 *)a1, v4);
  v6[1] = a1;
  while ( v1 )
  {
    v5 = MiCompareUserSidHotPatchNodes(v6, (__int64)v1);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
      {
        return v1;
      }
      v1 = (_QWORD *)v1[1];
    }
    else
    {
      v1 = (_QWORD *)*v1;
    }
  }
  return v1;
}
