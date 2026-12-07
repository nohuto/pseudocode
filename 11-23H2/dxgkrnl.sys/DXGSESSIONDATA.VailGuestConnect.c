/*
 * XREFs of ?VailGuestConnect@DXGSESSIONDATA@@QEAAJXZ
 * Callers:
 *     NtDxgkVailConnect
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Initialize@DXGVAILGUESTOBJECT@@QEAAJXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGVAILGUESTOBJECT@@QEAAXXZ
 */

__int64 __fastcall DXGSESSIONDATA::VailGuestConnect(DXGSESSIONDATA *this)
{
  unsigned int v2; // edi
  _EX_RUNDOWN_REF *v3; // rax
  DXGVAILGUESTOBJECT *v4; // rdi
  __int64 v5; // rdx
  const struct _GUID *v6; // r8
  int v7; // eax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGSESSIONDATA *)((char *)this + 18904), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  if ( *((_QWORD *)this + 2370) )
  {
    ++*((_DWORD *)this + 4738);
  }
  else
  {
    v3 = (_EX_RUNDOWN_REF *)operator new[](0x60uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v4 = (DXGVAILGUESTOBJECT *)v3;
    if ( v3 )
    {
      v3->Count = (ULONG_PTR)this;
      LODWORD(v3[1].Count) = 1;
      v3[3].Count = 0LL;
      v3[4].Count = 0LL;
      v3[5].Count = 0LL;
      LODWORD(v3[6].Count) = 0;
      HIDWORD(v3[6].Ptr) = -1;
      LODWORD(v3[7].Count) = 59;
      v3[9].Count = 0LL;
      v3[10].Count = 0LL;
      v3[11].Count = 0LL;
      ExInitializeRundownProtection(v3 + 8);
      *((_QWORD *)this + 2370) = v4;
      v7 = DXGVAILGUESTOBJECT::Initialize(v4, v5, v6);
      v2 = v7;
      if ( v7 >= 0 )
      {
        *((_DWORD *)this + 4738) = 1;
      }
      else
      {
        WdLogSingleEntry1(3LL, v7);
        DXGVAILGUESTOBJECT::ReleaseReference(*((DXGVAILGUESTOBJECT **)this + 2370));
        *((_QWORD *)this + 2370) = 0LL;
      }
    }
    else
    {
      *((_QWORD *)this + 2370) = 0LL;
      v2 = -1073741801;
      WdLogSingleEntry1(3LL, -1073741801LL);
    }
  }
  if ( v9[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v9);
  }
  return v2;
}
