/*
 * XREFs of ?_ReadTargetPriorityList@VIDPN_MGR@@AEAAJQEAXPEBU_UNICODE_STRING@@PEAV?$AutoBuffer@I@DMM@@@Z
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 * Callees:
 *     ??1?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@UEAA@XZ
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

__int64 __fastcall VIDPN_MGR::_ReadTargetPriorityList(__int64 a1, void *a2, UNICODE_STRING *a3, _QWORD *a4)
{
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rbx
  char *v11; // rdi
  NTSTATUS v12; // eax
  unsigned int v13; // ebx
  SIZE_T v14; // rbx
  void *v15; // rcx
  void **v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+38h] [rbp-38h]
  void **v18; // [rsp+48h] [rbp-28h]
  PVOID KeyValueInformation; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  ULONG ResultLength; // [rsp+90h] [rbp+20h] BYREF
  int v23; // [rsp+94h] [rbp+24h]

  v23 = HIDWORD(a1);
  ResultLength = 0;
  v7 = ZwQueryValueKey(a2, a3, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v9 = v7;
  if ( v7 == STATUS_BUFFER_OVERFLOW || v7 == STATUS_BUFFER_TOO_SMALL )
  {
    KeyValueInformation = 0LL;
    v20 = 0LL;
    v16 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
    v18 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
    v17 = 0LL;
    v21 = 256LL;
    DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(&v16, ResultLength);
    v11 = (char *)KeyValueInformation;
    if ( KeyValueInformation )
    {
      v12 = ZwQueryValueKey(a2, a3, KeyValuePartialInformation, KeyValueInformation, ResultLength, &ResultLength);
      v13 = v12;
      if ( v12 < 0 )
      {
        WdLogSingleEntry1(2LL, v12);
LABEL_12:
        DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v16);
        return v13;
      }
      v14 = (ResultLength - 12) & 0xFFFFFFFC;
      DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a4, v14);
      v15 = (void *)a4[4];
      if ( v15 )
      {
        memmove(v15, v11 + 12, v14);
        v13 = 0;
        goto LABEL_12;
      }
    }
    WdLogSingleEntry0(6LL);
    v13 = -1073741801;
    goto LABEL_12;
  }
  if ( v7 >= 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = v9;
  return 3221226021LL;
}
