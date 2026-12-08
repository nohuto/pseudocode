/*
 * XREFs of ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVXDCOBJ@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAVPDEVOBJ@@@Z
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ?bActive@RFONTOBJ@@QEBA_NAEBVSEMOBJSHARED@@@Z
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVXDCOBJ@@@Z
 *     ?pGetLinkedFontList@PFEOBJ@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?ppfeFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@@Z
 *     ?UpdateFontLinksLockOrder@RFONTOBJ@@AEAAXXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     Feature_4090920250__private_IsEnabledDeviceUsage
 *     memset_0
 */

void __fastcall RFONTOBJ::vInitEUDCRemote(RFONTOBJ *this, struct XDCOBJ *a2)
{
  __int64 v3; // r12
  _QWORD *v5; // rcx
  char v6; // r15
  unsigned int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rbx
  struct HLFONT__ *v11; // rdx
  const struct _IFIMETRICS *v12; // rdx
  __int64 *v13; // rbx
  __int64 v14; // rsi
  unsigned int v15; // eax
  unsigned int v16; // eax
  Gre::Base *v17; // rcx
  __int64 v18; // rax
  unsigned int i; // r13d
  struct PFE *v20; // rax
  Gre::Base *v21; // rcx
  struct PFE *v22; // r15
  struct _LIST_ENTRY *LinkedFontList; // rax
  _LIST_ENTRY *j; // rcx
  int Blink; // eax
  Gre::Base *v26; // rcx
  int v27; // r14d
  struct Gre::Base::SESSION_GLOBALS *v28; // rax
  const struct SEMOBJSHARED *v29; // rdx
  const struct SEMOBJSHARED *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  bool v34; // r14
  __int64 v35; // rdx
  __int64 v36; // r8
  void *v37; // rcx
  Gre::Base *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 *v41; // rdi
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v47[8]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v48[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+88h] [rbp-78h] BYREF
  int v50; // [rsp+98h] [rbp-68h]
  _OWORD v51[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v52; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v53; // [rsp+F0h] [rbp-10h]
  _BYTE v54[80]; // [rsp+100h] [rbp+0h] BYREF

  v3 = 0LL;
  v5 = *(_QWORD **)(*(_QWORD *)this + 744LL);
  if ( !v5
    || !*v5
    && (DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 24LL, 0LL, 0LL, 0LL, 0LL, 0LL, 1),
        !(unsigned int)Feature_4090920250__private_IsEnabledDeviceUsage()) )
  {
    v6 = 0;
    if ( (unsigned int)Feature_4090920250__private_IsEnabledDeviceUsage() || *(_QWORD *)(*(_QWORD *)this + 744LL) )
    {
LABEL_13:
      *(_DWORD *)(*(_QWORD *)this + 840LL) = 0;
      v10 = *(_QWORD *)(*(_QWORD *)this + 120LL);
      v11 = *(struct HLFONT__ **)(*(_QWORD *)a2 + 1744LL);
      v43 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
      v44 = v10;
      LFONTOBJ::LFONTOBJ((LFONTOBJ *)v48, v11, (struct PDEVOBJ *)&v43);
      v12 = *(const struct _IFIMETRICS **)(v10 + 32);
      v43 = *(_QWORD *)this;
      IFIOBJR::IFIOBJR((IFIOBJR *)v51, v12, (struct RFONTOBJ *)&v43, a2);
      v52 = 0LL;
      v53 = 0LL;
      RFONTOBJ::ComputeEUDCLogfont(this, (struct _EUDCLOGFONT *)&v52, a2);
      memset_0(v54, 0, sizeof(v54));
      v13 = (__int64 *)v54;
      v14 = 0LL;
      v15 = *(_DWORD *)(*(_QWORD *)a2 + 304LL);
      if ( v15 > 0xA )
      {
        v16 = 8 * v15;
        if ( !v16 || (v13 = (__int64 *)Win32AllocPoolZInit(v16, 1718382187LL)) == 0LL )
        {
          if ( !(unsigned int)Feature_4090920250__private_IsEnabledDeviceUsage() )
          {
            if ( v6 )
            {
              Win32FreePool(*(void **)(*(_QWORD *)this + 744LL));
              *(_QWORD *)(*(_QWORD *)this + 744LL) = 0LL;
            }
          }
LABEL_74:
          RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v43);
          LFONTOBJ::~LFONTOBJ((LFONTOBJ *)v48);
          return;
        }
      }
      *(_DWORD *)(*(_QWORD *)this + 712LL) |= 0x200u;
      v17 = *(Gre::Base **)(*(_QWORD *)a2 + 48LL);
      if ( (*((_DWORD *)v17 + 10) & 0x8000) != 0 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"prfnt->hsemEUDC", *(_QWORD *)(*(_QWORD *)this + 848LL));
        GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)this + 848LL));
        EtwTraceGreLockReleaseSemaphore((__int64)L"prfnt->hsemCache", *(_QWORD *)(*(_QWORD *)this + 504LL));
        GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)this + 504LL));
      }
      v18 = *(_QWORD *)a2;
      for ( i = 0; i < *(_DWORD *)(*(_QWORD *)a2 + 304LL); ++i )
      {
        v42 = 0LL;
        v49 = v3;
        v45 = *((_QWORD *)Gre::Base::Globals(v17) + 6);
        GreAcquireSemaphore(v45);
        v20 = ppfeFromUFI((struct _UNIVERSAL_FONT_ID *)(*(_QWORD *)(*(_QWORD *)a2 + 296LL) + 8LL * i));
        v22 = v20;
        if ( v20 )
        {
          v49 = *(_QWORD *)v20;
          v3 = v49;
          Gre::Base::Globals(v21);
          ++*(_DWORD *)(v3 + 68);
          v50 = 0;
        }
        SEMOBJ::vUnlock((SEMOBJ *)&v45);
        if ( v22 )
        {
          v51[0] = v52;
          v51[1] = v53;
          LinkedFontList = PFEOBJ::pGetLinkedFontList((PFEOBJ *)&v44);
          if ( LinkedFontList )
          {
            for ( j = LinkedFontList->Flink; j != LinkedFontList; j = j->Flink )
            {
              if ( (struct PFE *)j[2].Flink == v22 || (struct PFE *)j[2].Blink == v22 )
              {
                Blink = (int)j[1].Blink;
                if ( Blink )
                {
                  HIDWORD(v51[0]) = HIDWORD(v52) * Blink / SHIDWORD(j[1].Blink);
                }
                break;
              }
            }
          }
          RFONTOBJ::vInit((RFONTOBJ *)&v42, a2, v22, (struct _EUDCLOGFONT *)v51);
          if ( v42 )
          {
            v13[v14] = v42;
            v14 = (unsigned int)(v14 + 1);
          }
        }
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v42);
        if ( v3 )
        {
          v3 = 0LL;
          if ( !v50 )
          {
            PFFOBJ::vDeleteRFONTRef((PFFOBJ *)&v49);
          }
        }
        v18 = *(_QWORD *)a2;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v18 + 48) + 40LL) & 0x8000) != 0 )
      {
        GreAcquireSemaphore(*(_QWORD *)(*(_QWORD *)this + 504LL));
        GreAcquireSemaphore(*(_QWORD *)(*(_QWORD *)this + 848LL));
      }
      v26 = *(Gre::Base **)this;
      v27 = *(_DWORD *)(*(_QWORD *)this + 712LL) & 0x200;
      *((_DWORD *)v26 + 178) = *(_DWORD *)(*(_QWORD *)this + 712LL) & 0xFFFFFDFF;
      v28 = Gre::Base::Globals(v26);
      SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)v47, *((_QWORD *)v28 + 3));
      if ( !RFONTOBJ::bActive(this, v29)
        && v27
        && (unsigned int)dword_1C035A1B8 > 5
        && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        LODWORD(v44) = v3;
        LODWORD(v45) = 1;
        v46 = 0x1000000LL;
        LODWORD(v42) = 68651;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v31,
          byte_1C0323F9C,
          v32,
          v33,
          (__int64)&v42,
          (__int64)&v46,
          (__int64)&v45,
          (__int64)&v44);
      }
      v34 = v27 != 0 && RFONTOBJ::bActive(this, v30);
      SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)v47);
      if ( (unsigned int)Feature_4090920250__private_IsEnabledDeviceUsage()
        && *(_QWORD *)(*(_QWORD *)this + 744LL) != v3
        || !v34 )
      {
        if ( (_DWORD)v14 )
        {
          v41 = v13;
          do
          {
            v42 = *v41;
            RFONTOBJ::vMakeInactive((RFONTOBJ *)&v42);
            RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v42);
            ++v41;
            --v14;
          }
          while ( v14 );
        }
        goto LABEL_70;
      }
      if ( (unsigned int)Feature_4090920250__private_IsEnabledDeviceUsage() )
      {
        v38 = *(Gre::Base **)this;
        if ( (unsigned int)v14 <= 0xA )
        {
          if ( (_DWORD)v14 )
          {
            v39 = (unsigned int)v14;
            *((_QWORD *)v38 + 93) = (char *)v38 + 752;
            v40 = v3;
            do
            {
              *(_QWORD *)(v40 + *(_QWORD *)(*(_QWORD *)this + 744LL)) = *(__int64 *)((char *)v13 + v40);
              v40 += 8LL;
              --v39;
            }
            while ( v39 );
          }
          else
          {
            *((_QWORD *)v38 + 93) = v3;
          }
        }
        else
        {
          *((_QWORD *)v38 + 93) = v13;
          v13 = (__int64 *)v3;
        }
      }
      else
      {
        if ( !(_DWORD)v14 )
        {
          v37 = *(void **)(*(_QWORD *)this + 744LL);
          if ( v37 != (void *)(*(_QWORD *)this + 752LL) )
          {
            Win32FreePool(v37);
          }
          *(_QWORD *)(*(_QWORD *)this + 744LL) = v3;
          *(_DWORD *)(*(_QWORD *)this + 840LL) = v3;
          goto LABEL_66;
        }
        v35 = v3;
        v36 = (unsigned int)v14;
        do
        {
          *(_QWORD *)(v35 + *(_QWORD *)(*(_QWORD *)this + 744LL)) = *(__int64 *)((char *)v13 + v35);
          v35 += 8LL;
          --v36;
        }
        while ( v36 );
      }
      *(_DWORD *)(*(_QWORD *)this + 840LL) = v14;
LABEL_66:
      RFONTOBJ::UpdateFontLinksLockOrder(this);
LABEL_70:
      if ( (!(unsigned int)Feature_4090920250__private_IsEnabledDeviceUsage() || v13) && v13 != (__int64 *)v54 )
      {
        Win32FreePool(v13);
      }
      goto LABEL_74;
    }
    v7 = *(_DWORD *)(*(_QWORD *)a2 + 304LL);
    if ( v7 <= 0xA )
    {
      *(_QWORD *)(*(_QWORD *)this + 744LL) = *(_QWORD *)this + 752LL;
      goto LABEL_13;
    }
    v8 = 8 * v7;
    if ( v8 )
    {
      v9 = Win32AllocPoolZInit(v8, 1718382187LL);
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)this + 744LL) = v9;
    if ( v9 )
    {
      v6 = 1;
      goto LABEL_13;
    }
  }
}
