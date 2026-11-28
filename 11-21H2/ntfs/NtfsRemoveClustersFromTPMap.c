/*
 * XREFs of NtfsRemoveClustersFromTPMap @ 0x1C01FD5E0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348 (NtfsMarkUnusedContextPostTrimProcessing.c)
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x1C0046468 (McTemplateU0pdd_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 */

unsigned __int64 __fastcall NtfsRemoveClustersFromTPMap(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        signed __int64 *a6,
        __int64 *a7)
{
  unsigned __int64 result; // rax
  char v12; // cl
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rdx
  unsigned int v16; // esi
  unsigned __int64 v17; // rcx
  int v18; // r13d
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  signed __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // r10d
  unsigned int v25; // edi
  unsigned int v26; // eax
  signed __int64 v28; // [rsp+88h] [rbp+30h]

  if ( a4 && a5 )
  {
    *a4 = a2;
    *a5 = a3;
  }
  if ( a6 && a7 )
  {
    *a6 = 0LL;
    *a7 = 0LL;
  }
  result = *(unsigned int *)(a1 + 8224);
  if ( a3 >= result )
  {
    v12 = *(_BYTE *)(a1 + 488);
    result = a2 + a3;
    v13 = *(_QWORD *)(a1 + 8248);
    v14 = result << v12;
    v15 = a2 << v12;
    v28 = result;
    if ( v15 > v13 )
    {
      result = (v15 - 1 + *(_QWORD *)(a1 + 8216) - v13) / *(_QWORD *)(a1 + 8216);
      v16 = (v13 != 0) + (_DWORD)result;
    }
    else
    {
      v16 = v13 != 0;
    }
    if ( v14 >= v13 )
    {
      result = (v14 - v13) / *(_QWORD *)(a1 + 8216);
      v17 = v13 != 0;
      v18 = v17 + result;
      if ( (int)v17 + (int)result > v16 )
      {
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          McTemplateU0pdd_EtwWriteTransfer((unsigned int)(v18 - 1), &bitmpsup_c23766, a1, v16, v18 - 1);
        if ( a4 && a5 )
        {
          if ( v16 )
          {
            v17 = *(unsigned int *)(a1 + 356);
            v19 = *(_QWORD *)(a1 + 8248) / v17
                + *(unsigned int *)(a1 + 8224) * (unsigned __int64)(v16 - (*(_QWORD *)(a1 + 8248) != 0LL));
          }
          else
          {
            v19 = 0LL;
          }
          if ( a2 == v19 )
          {
            *a5 = 0LL;
            if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
              McTemplateU0p_EtwWriteTransfer(v17, &bitmpsup_c23788, a1);
          }
          else
          {
            v20 = v19 - a2;
            *a4 = a2;
            *a5 = v20;
            if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
              McTemplateU0ppp_EtwWriteTransfer(v17, &bitmpsup_c23801, a1, *a4, v20);
          }
        }
        if ( a6 && a7 )
        {
          if ( v18 )
          {
            v17 = *(unsigned int *)(a1 + 356);
            v21 = *(_QWORD *)(a1 + 8248) / v17
                + *(unsigned int *)(a1 + 8224) * (unsigned __int64)(v18 - (unsigned int)(*(_QWORD *)(a1 + 8248) != 0LL));
          }
          else
          {
            v21 = 0LL;
          }
          if ( v21 < v28 )
          {
            v22 = a2 - v21 + a3;
            *a6 = v21;
            *a7 = v22;
            if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
              McTemplateU0ppp_EtwWriteTransfer(v22, &bitmpsup_c23832, a1, *a6, v22);
          }
          else
          {
            *a7 = 0LL;
            if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
              McTemplateU0p_EtwWriteTransfer(v17, &bitmpsup_c23821, a1);
          }
        }
        v23 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
        *(_QWORD *)(v23 + *(_QWORD *)(a1 + 808) + 640) += v18 - v16;
        v24 = *(_DWORD *)(a1 + 8224);
        v25 = (v18 - v16) * v24;
        if ( !v16 )
          v25 += *(_QWORD *)(a1 + 8248) / (unsigned __int64)*(unsigned int *)(a1 + 356) - v24;
        v26 = *(_DWORD *)(a1 + 8200);
        if ( v18 == v26 && v26 > 1 )
          v25 += *(_QWORD *)(a1 + 8256) / (unsigned __int64)*(unsigned int *)(a1 + 356) - v24;
        RtlClearBits((PRTL_BITMAP)(a1 + 8200), v16, v18 - v16);
        *(_DWORD *)(a1 + 8228) |= 1u;
        result = v25;
        *(_QWORD *)(a1 + 288) -= v25;
      }
    }
  }
  return result;
}
