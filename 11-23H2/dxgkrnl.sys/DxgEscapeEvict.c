/*
 * XREFs of ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?DxgEscapeEvictWorker@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@PEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?Release@DXGPROCESSMUTEXBYHANDLE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkpIsDrtEnabled
 */

__int64 __fastcall DxgEscapeEvict(struct _D3DKMT_VIDMM_ESCAPE *a1, __int64 a2)
{
  HANDLE hProcess; // rax
  int v4; // eax
  unsigned int v5; // edi
  struct DXGPROCESS *Process; // rax
  struct DXGPROCESS *Current; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-68h] BYREF
  HANDLE v10; // [rsp+28h] [rbp-60h]
  __int64 v11; // [rsp+30h] [rbp-58h]
  int v12; // [rsp+38h] [rbp-50h]
  __int16 v13; // [rsp+3Ch] [rbp-4Ch]
  char v14; // [rsp+3Eh] [rbp-4Ah]

  if ( a1->GetVads.GetVad.VadAddress )
  {
    if ( DxgkpIsDrtEnabled((__int64)a1, a2) )
    {
      hProcess = a1->Evict.hProcess;
      v11 = 0LL;
      v13 = 0;
      v10 = hProcess;
      v12 = 2048;
      v14 = 0;
      v4 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v9, 1);
      v5 = v4;
      if ( v4 >= 0 )
      {
        Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v9);
        v5 = DxgEscapeEvictWorker(a1, Process);
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1->Evict.hProcess, v4);
      }
      if ( (_BYTE)v13 )
      {
        DXGPROCESSMUTEXBYHANDLE::Release((DXGPROCESSMUTEXBYHANDLE *)v9);
      }
      return v5;
    }
    else
    {
      WdLogSingleEntry1(3LL, -1073741823LL);
      return 3221225473LL;
    }
  }
  else
  {
    Current = DXGPROCESS::GetCurrent((__int64)a1, a2);
    return DxgEscapeEvictWorker(a1, Current);
  }
}
