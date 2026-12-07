/*
 * XREFs of NtGdiEngAssociateSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?ValidUmpdHdev@@YAPEAUHDEV__@@PEAU1@@Z
 *     ?ValidUmpdHooks@@YAHPEAVPDEVOBJ@@K@Z
 */

__int64 __fastcall NtGdiEngAssociateSurface(HSURF hsurf, Gre::Base *a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  unsigned int v11; // ebx
  HDEV v12; // r10
  _BYTE v14[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]
  __int64 *v16; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  SURFREF::SURFREF((SURFREF *)v14);
  LOBYTE(v7) = 5;
  v8 = HmgShareLockCheckIgnoreStockBit((__int64)hsurf, v7);
  v15 = v8;
  v9 = v8;
  if ( v8 && (*(_DWORD *)(v8 + 112) & 0x40000) != 0 )
  {
    v10 = ValidUmpdHdev(a2);
    if ( v10 )
    {
      v11 = a3 & 0xFFFFB7EF;
      v16 = v10;
      if ( (v11 & 0xFFFC4A10) == 0 && (unsigned int)ValidUmpdHooks((struct PDEVOBJ *)&v16, v11) )
      {
        v6 = EngAssociateSurface(hsurf, v12, v11);
      }
      PDEVOBJ::vUnreferencePdev((__int64)&v16);
    }
    v9 = v15;
  }
  if ( v9 )
  {
    DEC_SHARE_REF_CNT();
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v14);
  return v6;
}
