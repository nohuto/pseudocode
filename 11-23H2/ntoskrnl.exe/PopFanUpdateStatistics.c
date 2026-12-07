/*
 * XREFs of PopFanUpdateStatistics
 * Callers:
 *     PopFanReadFanNoiseInfo
 *     PopFanSxEntry
 *     PopFanUpdateSpeed
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopFanFindBucketIndex
 */

void __fastcall PopFanUpdateStatistics(__int64 a1)
{
  unsigned int BucketIndex; // r9d
  int v3; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-45h] BYREF
  __int64 v5; // [rsp+38h] [rbp-41h] BYREF
  __int64 v6; // [rsp+40h] [rbp-39h] BYREF
  __int64 v7; // [rsp+48h] [rbp-31h] BYREF
  char v8[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v9; // [rsp+70h] [rbp-9h]
  int v10; // [rsp+78h] [rbp-1h]
  int v11; // [rsp+7Ch] [rbp+3h]
  __int64 *v12; // [rsp+80h] [rbp+7h]
  int v13; // [rsp+88h] [rbp+Fh]
  int v14; // [rsp+8Ch] [rbp+13h]
  __int64 *v15; // [rsp+90h] [rbp+17h]
  int v16; // [rsp+98h] [rbp+1Fh]
  int v17; // [rsp+9Ch] [rbp+23h]
  int *v18; // [rsp+A0h] [rbp+27h]
  int v19; // [rsp+A8h] [rbp+2Fh]
  int v20; // [rsp+ACh] [rbp+33h]
  int *v21; // [rsp+B0h] [rbp+37h]
  int v22; // [rsp+B8h] [rbp+3Fh]
  int v23; // [rsp+BCh] [rbp+43h]

  if ( !*(_BYTE *)(a1 + 200) )
  {
    if ( *(_QWORD *)(a1 + 208) )
    {
      BucketIndex = PopFanFindBucketIndex(a1, *(_DWORD *)(a1 + 84), 0LL, 0LL);
      *(_QWORD *)(a1 + 8LL * BucketIndex + 216) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                 - *(_QWORD *)(a1 + 208);
      if ( (unsigned int)dword_140C03950 > 5 )
      {
        v11 = 0;
        v14 = 0;
        v17 = 0;
        v20 = 0;
        v23 = 0;
        v9 = &v5;
        v6 = *(_QWORD *)(a1 + 208);
        v12 = &v6;
        v15 = &v7;
        v3 = *(_DWORD *)(a1 + 84);
        v18 = &v3;
        v10 = 8;
        v13 = 8;
        v16 = 8;
        v21 = (int *)&v4;
        v19 = 4;
        v4 = BucketIndex;
        v22 = 4;
        v5 = a1;
        v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140C03950, &byte_14003167F, 0LL, 0LL, 7, v8);
      }
    }
    *(_QWORD *)(a1 + 208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
}
