/*
 * XREFs of ?FindEntryByTime@@YAPEAUtagINPUTTRANSFORMENTRY@@PEAUtagINPUTTRANSFORMLIST@@PEAU1@_K@Z
 * Callers:
 *     ?GetTransformList@InputTransform@@YAHPEAUtagWND@@IPEA_KPEAUtagINPUT_TRANSFORM@@D@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

struct tagINPUTTRANSFORMLIST **__fastcall FindEntryByTime(
        struct tagINPUTTRANSFORMLIST *a1,
        struct tagINPUTTRANSFORMLIST **a2,
        __int64 a3)
{
  struct tagINPUTTRANSFORMLIST **v3; // r9
  struct tagINPUTTRANSFORMLIST *v4; // r10
  struct tagINPUTTRANSFORMLIST *v5; // rdx
  struct tagINPUTTRANSFORMLIST *v7; // rcx
  __int64 v8; // rdi
  unsigned __int64 v9; // r8
  __int64 v10; // rbx
  char v11; // dl
  struct tagINPUTTRANSFORMLIST **v13; // r8
  int v14; // [rsp+28h] [rbp-30h]

  v3 = a2;
  v4 = (struct tagINPUTTRANSFORMLIST *)((char *)a1 + 8);
  v5 = *a2;
  if ( v5 == (struct tagINPUTTRANSFORMLIST *)((char *)a1 + 8) )
  {
    return v3;
  }
  if ( v3[1] != v4 )
  {
LABEL_15:
    v13 = (struct tagINPUTTRANSFORMLIST **)v3[1];
    if ( v5 != v4 )
    {
      do
      {
        if ( a3 - (__int64)v3[2] < (unsigned __int64)(v13[2] - v3[2]) )
        {
          break;
        }
        v13 = v3;
        v3 = (struct tagINPUTTRANSFORMLIST **)*v3;
      }
      while ( *v3 != v4 );
    }
    return v3;
  }
  v7 = v3[2];
  v8 = *((_QWORD *)v4 + 1);
  v9 = a3 - (_QWORD)v7;
  v10 = *(_QWORD *)(v8 + 16);
  if ( v9 >= v10 - (__int64)v7 )
  {
    v3 = (struct tagINPUTTRANSFORMLIST **)v5;
    v5 = *(struct tagINPUTTRANSFORMLIST **)v5;
    goto LABEL_15;
  }
  if ( v9 <= v10 - a3 )
  {
    return v3;
  }
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ii(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      10,
      4u,
      v14,
      0xAu,
      (LPGUID)&WPP_b0547e54f0a835780768a0ab694adaf1_Traceguids,
      v10);
  }
  return (struct tagINPUTTRANSFORMLIST **)v8;
}
