/*
 * XREFs of GreValidateVisrgn
 * Callers:
 *     _GetDCEx
 *     GreCreateDisplayDC
 *     ReleaseCacheDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 */

void __fastcall GreValidateVisrgn(struct HOBJ__ *a1, int a2)
{
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // eax
  char v6; // bl
  __int64 v7; // [rsp+20h] [rbp-60h] BYREF
  char v8; // [rsp+28h] [rbp-58h]
  struct _RECTL v9; // [rsp+30h] [rbp-50h] BYREF
  DC *v10[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+20h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v10, a1);
  if ( v10[0] )
  {
    v3 = *((_DWORD *)v10[0] + 9);
    v4 = v3 | 0x100000;
    v5 = v3 & 0xFFEFFFFF;
    if ( !a2 )
    {
      v4 = v5;
    }
    *((_DWORD *)v10[0] + 9) = v4;
    DC::AcquireDcVisRgnShared(v10[0], (__int64)&v7);
    v6 = GrepValidateVisRgn(v10[0], *((struct REGION **)v10[0] + 142), (struct ERECTL *)&v9);
    if ( v8 )
    {
      CPushLock::ReleaseLock((CPushLock *)(v7 + 1112));
    }
    if ( !v6 )
    {
      DC::AcquireDcVisRgnExclusive(v10[0], (__int64)&v7);
      v11 = *((_QWORD *)v10[0] + 142);
      if ( v11 )
      {
        RGNOBJ::vSet((RGNOBJ *)&v11, &v9);
      }
      if ( v8 )
      {
        CPushLock::ReleaseLock((CPushLock *)(v7 + 1112));
      }
    }
  }
  DCOBJA::~DCOBJA((HDC **)v10);
}
