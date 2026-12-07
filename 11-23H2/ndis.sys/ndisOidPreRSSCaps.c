/*
 * XREFs of ?ndisOidPreRSSCaps@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisOidPreRSSCaps(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // r14
  __int64 v3; // rsi
  unsigned __int8 v4; // bl
  __int64 v5; // r15
  unsigned int v7; // eax
  unsigned __int16 v8; // bp
  unsigned __int64 v9; // rdx
  __int64 v10; // [rsp+38h] [rbp-30h]

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 4);
  v4 = 0;
  v5 = *((_QWORD *)a1 + 3);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x87u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v5,
      v3);
  }
  if ( (*(_DWORD *)(v3 + 4) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_9;
  }
  if ( !*(_QWORD *)a1 )
  {
    goto LABEL_5;
  }
  if ( *(_WORD *)(v1 + 2694) )
  {
    *((_DWORD *)a1 + 10) = 0;
    if ( *(_DWORD *)(v3 + 48) >= 0x10u )
    {
      if ( *(_BYTE *)(v1 + 1992) )
      {
        *(_DWORD *)(v1 + 2696) |= 0x8000000u;
      }
      v7 = *(_DWORD *)(v3 + 48);
      v8 = 20;
      v9 = v7;
      if ( v7 >= 0x14 )
      {
        v9 = 20LL;
      }
      if ( v9 >= *(unsigned __int16 *)(v1 + 2694) )
      {
        v8 = *(_WORD *)(v1 + 2694);
      }
      else if ( v7 < 0x14 )
      {
        v8 = *(_WORD *)(v3 + 48);
      }
      memmove(*(void **)(v3 + 40), (const void *)(v1 + 2692), v8);
      *(_WORD *)(*(_QWORD *)(v3 + 40) + 2LL) = v8;
      *(_DWORD *)(v3 + 52) = v8;
      *((_DWORD *)a1 + 10) = 0;
    }
    else
    {
      *(_DWORD *)(v3 + 56) = 16;
      *((_DWORD *)a1 + 10) = -1073676268;
    }
  }
  else
  {
LABEL_9:
    *((_DWORD *)a1 + 10) = -1073741637;
  }
  v4 = 1;
LABEL_5:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = v4;
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x88u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v5,
      v10,
      *((_DWORD *)a1 + 10));
  }
  return v4;
}
