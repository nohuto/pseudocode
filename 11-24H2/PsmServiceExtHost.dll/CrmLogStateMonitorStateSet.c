/*
 * XREFs of CrmLogStateMonitorStateSet
 * Callers:
 *     CrmStateMonitorStateSet
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmStateMonitorStateSizeGet
 */

int __fastcall CrmLogStateMonitorStateSet(_RTL_SRWLOCK *a1, __int64 a2)
{
  unsigned __int64 Ptr_low; // rbx
  unsigned __int16 v4; // ax
  __int64 v5; // rsi
  unsigned __int16 v6; // r14
  SIZE_T v7; // rax
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  void *v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+7Ch] [rbp-84h]
  UUID *v19; // [rsp+80h] [rbp-80h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  char *v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  int *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  int v26; // [rsp+B8h] [rbp-48h] BYREF
  int v27; // [rsp+BCh] [rbp-44h]
  __int64 *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  int *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  __int64 v32; // [rsp+E0h] [rbp-20h]
  int v33; // [rsp+E8h] [rbp-18h] BYREF
  int v34; // [rsp+ECh] [rbp-14h]
  __int64 *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]
  __int64 *v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]

  Ptr_low = SLODWORD(a1->Ptr);
  v4 = CrmStateMonitorStateSizeGet((int)a1->Ptr);
  v5 = v4;
  v6 = v4;
  v7 = RtlCompareMemory((const void *)(a2 + 40), (const void *)a2, v4);
  if ( (unsigned int)Ptr_low > 0x2A
    || (v8 = 0x4C50001FFF8LL, !_bittest64(&v8, Ptr_low))
    || *(_DWORD *)(a2 + 96)
    || v7 == v5 )
  {
    if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 8) != 0 )
    {
      v7 = qword_1800E9300 & 8;
      if ( v7 == qword_1800E9300 )
      {
        v26 = v6;
        v19 = &Uuid;
        v27 = 0;
        v21 = (char *)&v10;
        v33 = v6;
        v23 = &v26;
        v12 = *(_QWORD *)(a2 + 88);
        v28 = &v12;
        v30 = &v33;
        v11 = *(_QWORD *)(a2 + 80);
        v35 = &v11;
        v34 = 0;
        v20 = 16LL;
        LODWORD(v10) = Ptr_low;
        v22 = 4LL;
        v24 = 2LL;
        v25 = a2 + 40;
        v29 = 8LL;
        v31 = 2LL;
        v32 = a2;
        v36 = 8LL;
        LODWORD(v7) = tlgWriteTransfer_EventWriteTransfer(
                        (__int64)&dword_1800E92E8,
                        byte_1800D35AF,
                        0LL,
                        0LL,
                        0xAu,
                        &UserData,
                        v10,
                        v11,
                        v12);
      }
    }
  }
  else if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 0x400000000008LL) != 0 )
  {
    LODWORD(v7) = qword_1800E9300 & 8;
    if ( (qword_1800E9300 & 0x400000000008LL) == qword_1800E9300 )
    {
      EventDescriptor.Keyword = 0x400000000008LL;
      v27 = 0;
      v19 = &Uuid;
      v34 = 0;
      v21 = (char *)&v10 + 4;
      v23 = &v26;
      v13 = *(_QWORD *)(a2 + 88);
      v28 = &v13;
      v30 = &v33;
      v11 = *(_QWORD *)(a2 + 80);
      v35 = &v11;
      v37 = &v12;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1800E92F0;
      v26 = v6;
      v33 = v6;
      v20 = 16LL;
      HIDWORD(v10) = Ptr_low;
      v22 = 4LL;
      v24 = 2LL;
      v25 = a2 + 40;
      v29 = 8LL;
      v31 = 2LL;
      v32 = a2;
      v36 = 8LL;
      v12 = 0x2000000LL;
      v38 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1800E92F0;
      v16 = &unk_1800D3886;
      UserData.Reserved = 2;
      v17 = 112;
      v18 = 1;
      LODWORD(v7) = EventWriteTransfer(qword_1800E9308, &EventDescriptor, 0LL, 0LL, 0xBu, &UserData);
    }
  }
  return v7;
}
