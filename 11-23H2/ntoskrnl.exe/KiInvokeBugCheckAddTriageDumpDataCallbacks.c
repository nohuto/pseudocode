/*
 * XREFs of KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callers:
 *     KeBugCheck2
 *     KiCaptureDumpPreRecovery
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsage
 *     KeValidateBugCheckCallbackRecord
 *     KiGlobalDeduplicateTriageDumpData
 *     KiValidateComponentName
 *     KiValidateTriageDumpDataArray
 */

char __fastcall KiInvokeBugCheckAddTriageDumpDataCallbacks(char a1)
{
  __int64 v1; // rax
  PVOID *v2; // rbx
  _BOOL8 v3; // rsi
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int128 v7; // [rsp+40h] [rbp-58h] BYREF
  __int128 v8; // [rsp+50h] [rbp-48h]
  __int128 v9; // [rsp+60h] [rbp-38h]
  __int64 v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+A8h] [rbp+10h] BYREF
  BOOL v12; // [rsp+B0h] [rbp+18h]
  PVOID *v13; // [rsp+B8h] [rbp+20h] BYREF

  LOBYTE(v1) = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v2 = (PVOID *)KeBugCheckReasonCallbackListHead;
  if ( KeBugCheckReasonCallbackListHead && qword_140C422E8 )
  {
    v3 = a1 != 0;
    v12 = a1 != 0;
    v13 = &KeBugCheckReasonCallbackListHead;
    while ( v2 != &KeBugCheckReasonCallbackListHead )
    {
      LOBYTE(v1) = KeValidateBugCheckCallbackRecord((__int64)v2, 7, &v13);
      if ( (_BYTE)v1 )
      {
        *(_QWORD *)&v7 = 0LL;
        *((_QWORD *)&v7 + 1) = v3 | 0x200000000000000LL;
        LODWORD(v8) = KiBugCheckData[0];
        *((_QWORD *)&v8 + 1) = qword_140C42848;
        v9 = xmmword_140C42850;
        v10 = qword_140C42860;
        LOBYTE(v1) = ((__int64 (__fastcall *)(__int64, PVOID *, __int128 *))v2[2])(7LL, v2, &v7);
        if ( (_QWORD)v7
          && (LOBYTE(v1) = KiValidateTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)v7, v4, 0x2000000u), (_BYTE)v1)
          && (LOBYTE(v1) = KiValidateComponentName((__int64)v2[3], &v11), (_BYTE)v1) )
        {
          if ( (unsigned int)Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsage() )
          {
            KiGlobalDeduplicateTriageDumpData((_DWORD *)v7);
          }
          *(_QWORD *)(v7 + 40) = v2[3];
          *(_DWORD *)(v7 + 32) = v11 + 1;
          v1 = v7;
          v5 = (__int64 *)qword_140C422F8;
          if ( *(__int64 **)qword_140C422F8 != &KeBugCheckTriageDumpDataArrayListHead )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v7 = &KeBugCheckTriageDumpDataArrayListHead;
          *(_QWORD *)(v1 + 8) = v5;
          *v5 = v1;
          qword_140C422F8 = v1;
          *((_BYTE *)v2 + 44) = 3;
        }
        else
        {
          *((_WORD *)v2 + 22) = 260;
        }
      }
      else if ( !v13 )
      {
        return v1;
      }
      v2 = (PVOID *)*v2;
    }
  }
  return v1;
}
