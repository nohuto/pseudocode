/*
 * XREFs of GreCopyVisRgn
 * Callers:
 *     GetMonitorDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall GreCopyVisRgn(struct HOBJ__ *a1, struct HOBJ__ *a2)
{
  unsigned int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-39h] BYREF
  char v6; // [rsp+28h] [rbp-31h]
  struct OBJECT *v7[8]; // [rsp+30h] [rbp-29h] BYREF
  DC *v8[8]; // [rsp+70h] [rbp+17h] BYREF
  unsigned __int64 v9; // [rsp+D0h] [rbp+77h] BYREF

  v3 = 0;
  DCOBJA::DCOBJA((DCOBJA *)v8, a1);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v7, a2, 0, 0);
  if ( v8[0] && v7[0] )
  {
    DC::AcquireDcVisRgnShared(v8[0], (__int64)&v5);
    v9 = *((_QWORD *)v8[0] + 142);
    if ( v9 && (unsigned int)RGNOBJAPI::bCopy(v7, (struct RGNOBJ *)&v9) )
    {
      v9 = ((unsigned __int64)v7[0] + 24) & -(__int64)(v7[0] != 0LL);
      v3 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v9);
    }
    if ( v6 )
    {
      CPushLock::ReleaseLock((CPushLock *)(v5 + 1112));
    }
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v7);
  DCOBJA::~DCOBJA((HDC **)v8);
  return v3;
}
