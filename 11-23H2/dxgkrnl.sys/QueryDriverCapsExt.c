/*
 * XREFs of ?QueryDriverCapsExt@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRIVERCAPS_EXT@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     __security_check_cookie
 */

__int64 __fastcall QueryDriverCapsExt(struct DXGADAPTER *a1, struct _D3DKMT_DRIVERCAPS_EXT *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  UINT v9; // ecx
  _BYTE v11[144]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v11, a1, 0LL);
  v5 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v11, 0LL);
  if ( v5 >= 0 )
  {
    v8 = *((_QWORD *)a1 + 365);
    if ( v8 )
    {
      a2->Value ^= (a2->Value ^ (*(_DWORD *)(v8 + 24) >> 1)) & 1;
      v9 = a2->Value ^ ((unsigned __int8)a2->Value ^ (unsigned __int8)(*(_DWORD *)(v8 + 24) >> 5)) & 2;
    }
    else
    {
      v9 = a2->Value & 0xFFFFFFFC;
    }
    a2->Value = v9;
  }
  else if ( v5 == -1073741130 )
  {
    v7 = (_QWORD *)WdLogNewEntry5_WdTrace(v6);
    v7[3] = a1;
    v7[4] = *((int *)a1 + 102);
    v7[5] = *((unsigned int *)a1 + 101);
  }
  else
  {
    v2 = v5;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v11);
  return v2;
}
