/*
 * XREFs of ?ProcessRenderingStatus@CComposition@@QEAAXJ@Z
 * Callers:
 *     ?Present@CComposition@@QEAAJPEAUFRAME_TIME_INFO@@@Z
 *     ?ProcessComposition@CComposition@@IEAAXPEA_N@Z
 * Callees:
 *     ?Apply@CMmcssTask@@QEAAJ_N@Z
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?Revert@CMmcssTask@@QEAAXXZ
 *     ?UpdateMmcssPartners@CComposition@@QEAAJXZ
 */

void __fastcall CComposition::ProcessRenderingStatus(CComposition *this, int a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+24h] [rbp-24h]
  __int64 v11; // [rsp+34h] [rbp-14h]

  v3 = *((_DWORD *)this + 118);
  if ( a2 == -2003304307 )
  {
    v6 = 1;
  }
  else
  {
    v5 = *((_QWORD *)this + 27);
    if ( *(_BYTE *)(v5 + 581) && !*(_BYTE *)(v5 + 582) )
    {
      v6 = 2;
      if ( v3 == 2 )
      {
        goto LABEL_6;
      }
      CMmcssTask::Revert((_RTL_CRITICAL_SECTION *)((char *)this + 336));
      goto LABEL_12;
    }
    v6 = 0;
  }
  if ( v3 != 2 )
  {
    if ( v6 == v3 )
    {
      goto LABEL_6;
    }
    goto LABEL_13;
  }
  CMmcssTask::Apply((_RTL_CRITICAL_SECTION *)((char *)this + 336), 0);
LABEL_12:
  CComposition::UpdateMmcssPartners((CRenderTargetManager **)this);
LABEL_13:
  v8 = *((_QWORD *)this + 61);
  *((_DWORD *)this + 118) = v6;
  if ( v8 && v6 == 1 )
  {
    *(_BYTE *)(v8 + 16) = 1;
  }
  v9 = 5;
  v10 = 0LL;
  *(_QWORD *)((char *)&v10 + 4) = __PAIR64__(v6, v3);
  v11 = 0LL;
  CComposition::NotifyHelper(this, (struct MIL_MESSAGE *)&v9, a3);
LABEL_6:
  v7 = *((_QWORD *)this + 61);
  if ( v7 && v6 == 2 )
  {
    if ( *((_DWORD *)this + 150) )
    {
      *(_BYTE *)(v7 + 16) = 1;
    }
  }
}
