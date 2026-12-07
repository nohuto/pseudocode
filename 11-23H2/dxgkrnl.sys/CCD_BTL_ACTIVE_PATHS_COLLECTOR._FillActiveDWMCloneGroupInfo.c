/*
 * XREFs of ?_FillActiveDWMCloneGroupInfo@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJ_N@Z
 * Callers:
 *     ?CollectActivePaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJ_N@Z
 *     ?RetrieveAllPaths@CCD_BTL@@QEAAJPEAVCCD_TOPOLOGY@@PEAG@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CCD_BTL_ACTIVE_PATHS_COLLECTOR::_FillActiveDWMCloneGroupInfo(CCD_TOPOLOGY **this, __int64 a2)
{
  char v3; // r12
  __int64 v4; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r13
  unsigned int i; // edi
  __int64 v10; // rax
  unsigned __int16 v11; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rbx
  __int64 v13; // rax
  unsigned int v14; // eax
  SESSION_VIEW *v16; // rcx
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  __int64 v18; // rdx
  unsigned int j; // ebp
  __int64 v20; // rax
  unsigned __int16 v21; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v22; // rdx
  __int64 v23; // rax
  unsigned int k; // ebp
  __int64 v25; // rax
  unsigned __int16 v26; // cx
  const struct _LUID *v27; // rax
  __int64 v28; // r9
  CCD_TOPOLOGY *v29; // rdi
  __int64 v30; // rbx
  __int64 CurrentProcess; // rax

  v3 = a2;
  v4 = *((_QWORD *)*this + 8);
  if ( !v4 || !*(_WORD *)(v4 + 20) )
  {
    return 0LL;
  }
  Current = DXGPROCESS::GetCurrent(v4, a2);
  if ( Current )
  {
    v8 = *((_QWORD *)Current + 11);
    if ( v8 )
    {
      for ( i = 0; ; ++i )
      {
        v10 = *((_QWORD *)*this + 8);
        if ( v10 )
        {
          v11 = *(_WORD *)(v10 + 20);
        }
        else
        {
          v11 = 0;
        }
        if ( i >= v11 )
        {
          return 0LL;
        }
        PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(*this, i);
        v13 = *(_QWORD *)PathDescriptor;
        if ( (*(_QWORD *)PathDescriptor & 0x4000000000000LL) == 0 )
        {
          *(_QWORD *)PathDescriptor = v13 | 0x4000000000000LL;
          if ( (v13 & 0x1000000000LL) != 0 )
          {
            v14 = i | 0xFE5A0000;
            goto LABEL_13;
          }
          if ( v13 >= 0 )
          {
            v14 = i | 0xFE580000;
LABEL_13:
            *((_DWORD *)PathDescriptor + 46) = v14;
            continue;
          }
          v16 = (SESSION_VIEW *)*((_QWORD *)PathDescriptor + 35);
          *((_DWORD *)PathDescriptor + 46) = i | 0xFE590000;
          if ( v16 )
          {
            PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v16);
            if ( *((_DWORD *)PrimaryDisplaySource + 4) == (_DWORD)v18 )
            {
              if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64))(v8 + 296))(
                      (__int64)PathDescriptor + 16,
                      v18,
                      (__int64)PathDescriptor + 144) )
              {
                WdLogSingleEntry5(
                  2LL,
                  *((int *)PathDescriptor + 5),
                  *((unsigned int *)PathDescriptor + 4),
                  *((unsigned int *)PathDescriptor + 6),
                  (__int64)*this,
                  *((_QWORD *)*this + 8));
              }
              *(_QWORD *)PathDescriptor |= 0x800uLL;
              for ( j = 0; ; ++j )
              {
                v20 = *((_QWORD *)*this + 8);
                v21 = v20 ? *(_WORD *)(v20 + 20) : 0;
                if ( j >= v21 )
                {
                  break;
                }
                v22 = CCD_TOPOLOGY::GetPathDescriptor(*this, j);
                v23 = *(_QWORD *)v22;
                if ( (*(_QWORD *)v22 & 0x8004000000000000uLL) == 0x8000000000000000uLL
                  && *((_QWORD *)PathDescriptor + 35) == *((_QWORD *)v22 + 35) )
                {
                  *((_DWORD *)v22 + 46) = i | 0xFE590000;
                  *(_QWORD *)v22 = v23 | 0x4000000000800LL;
                  *((_QWORD *)v22 + 18) = *((_QWORD *)PathDescriptor + 18);
                }
              }
            }
          }
          else if ( v3 )
          {
            for ( k = i; ; ++k )
            {
              v25 = *((_QWORD *)*this + 8);
              v26 = v25 ? *(_WORD *)(v25 + 20) : 0;
              if ( k >= v26 )
              {
                break;
              }
              v27 = (const struct _LUID *)CCD_TOPOLOGY::GetPathDescriptor(*this, k);
              if ( CCD_TOPOLOGY::IsMatchingSource(PathDescriptor, v27 + 2, v27[3].LowPart) )
              {
                *(_QWORD *)v28 |= 0x4000000000000uLL;
                *(_DWORD *)(v28 + 184) = i | 0xFE580000;
              }
            }
          }
          else
          {
            WdLogSingleEntry4(
              2LL,
              *((int *)PathDescriptor + 5),
              *((unsigned int *)PathDescriptor + 4),
              *((unsigned int *)PathDescriptor + 6),
              *((unsigned int *)PathDescriptor + 7));
          }
        }
      }
    }
  }
  v29 = *this;
  v30 = *((_QWORD *)*this + 8);
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  WdLogSingleEntry3(2LL, CurrentProcess, (__int64)v29, v30);
  return 3221225473LL;
}
