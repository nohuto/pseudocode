/*
 * XREFs of ?ndisOidPreRcvFilterGlobalParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisOidPreRcvFilterGlobalParameters(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rbp
  int v2; // ebx
  __int64 v3; // r14
  __int64 v5; // r12
  unsigned __int8 v6; // di
  __int64 v7; // r15
  int v8; // eax
  __int64 v10; // [rsp+38h] [rbp-40h]
  char v11[4]; // [rsp+40h] [rbp-38h]

  v1 = *((_QWORD *)a1 + 4);
  v2 = 0;
  v3 = *(_QWORD *)a1;
  v5 = *((_QWORD *)a1 + 3);
  v6 = 0;
  v7 = *(_QWORD *)(v1 + 40);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xCu,
      (LPGUID)&WPP_978108687cf53f4f40ba23c4c4a475db_Traceguids,
      v3,
      v5,
      v1);
  }
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_4;
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 0x10u )
  {
    *(_DWORD *)(v1 + 56) = 16;
    v2 = -1073676268;
    goto LABEL_12;
  }
  if ( !v3 )
  {
    goto LABEL_13;
  }
  if ( !*(_QWORD *)(v3 + 3536) )
  {
LABEL_4:
    v2 = -1073741637;
LABEL_12:
    *((_DWORD *)a1 + 10) = v2;
    v6 = 1;
    goto LABEL_13;
  }
  v8 = *(_DWORD *)(v1 + 4);
  if ( v8 == 2 || !v8 )
  {
    *(_QWORD *)v7 = 1048960LL;
    *(_DWORD *)(v7 + 12) = *(_DWORD *)(v3 + 3532);
    *(_DWORD *)(v7 + 8) = *(_DWORD *)(v3 + 3528);
    *(_DWORD *)(v1 + 52) = 16;
    goto LABEL_12;
  }
LABEL_13:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v2;
    LODWORD(v10) = v6;
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xDu,
      (LPGUID)&WPP_978108687cf53f4f40ba23c4c4a475db_Traceguids,
      v3,
      v5,
      v10,
      *(_DWORD *)v11);
  }
  return v6;
}
