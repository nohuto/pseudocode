/*
 * XREFs of ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x180375124
 * Callers:
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x180374D28 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1803754B4 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

__int64 __fastcall CreateRunningShareInfo(
        const struct _GUID *a1,
        struct SHARING_ACTIVATION_INFO *a2,
        int a3,
        int a4,
        unsigned __int16 **a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v11; // xmm0
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r9
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ebx
  const unsigned __int16 *v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  const unsigned __int16 *v22; // r8
  __int64 v24; // [rsp+20h] [rbp-28h]
  __int64 v25; // [rsp+20h] [rbp-28h]
  __int64 v26; // [rsp+20h] [rbp-28h]

  memset_0(a5, 0, 0x48uLL);
  *((_DWORD *)a5 + 4) = *((_DWORD *)a2 + 2);
  *((_WORD *)a5 + 28) = *((_WORD *)a2 + 20);
  v11 = (__int128)*a1;
  *((_DWORD *)a5 + 15) = a3;
  v12 = -1LL;
  *((_DWORD *)a5 + 16) = a4;
  v13 = -1LL;
  *(_OWORD *)a5 = v11;
  v14 = (const unsigned __int16 *)*((_QWORD *)a2 + 6);
  do
    ++v13;
  while ( v14[v13] );
  v17 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v14, v13, v24, a5 + 4);
  if ( v17 < 0 )
    goto LABEL_10;
  v18 = (const unsigned __int16 *)*((_QWORD *)a2 + 8);
  v19 = -1LL;
  do
    ++v19;
  while ( v18[v19] );
  v17 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, v18, v19, v25, a5 + 5);
  if ( v17 < 0 )
    goto LABEL_10;
  v22 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
  if ( v22 )
  {
    do
      ++v12;
    while ( v22[v12] );
    v17 = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, v22, v12, v26, a5 + 6);
    if ( v17 < 0 )
LABEL_10:
      FreeRunningShareInfo((struct RUNNING_SHARE_INFO *)a5);
  }
  return (unsigned int)v17;
}
