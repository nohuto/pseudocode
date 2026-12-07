/*
 * XREFs of ?v_DoWork@CMCEnumJob@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ
 *     ?SendResults@CMCJob@@IEAAJI_K_J@Z
 *     DSA_Create
 */

void __fastcall CMCEnumJob::v_DoWork(CMCEnumJob *this)
{
  signed int Candidates; // ebx
  HDSA v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // edi
  _QWORD *v7; // r14
  int *v8; // rax

  Candidates = -2147024882;
  v3 = DSA_Create(24, 20);
  v6 = 0;
  v7 = (_QWORD *)((char *)this + 64);
  *((_QWORD *)this + 8) = v3;
  if ( v3 )
  {
    Candidates = CMCEnumJob::_ExtractCandidates(this, v4, v5);
    if ( Candidates >= 0 )
    {
      Candidates = CMCEnumJob::_RemoveDuplicates(this);
      if ( Candidates >= 0 )
      {
        Candidates = CMCEnumJob::_GenerateIndex(this);
        if ( Candidates >= 0 )
        {
          if ( *v7 && *(_DWORD *)*v7 )
          {
            v8 = (int *)*((_QWORD *)this + 9);
            if ( v8 )
            {
              v6 = *v8;
            }
            Candidates = v6 == 0 ? 0x80004005 : 0;
          }
          else
          {
            Candidates = -2147467259;
          }
        }
      }
    }
  }
  CMCJob::SendResults((HWND *)this, 0x400u, (WPARAM)this + 64, Candidates);
}
