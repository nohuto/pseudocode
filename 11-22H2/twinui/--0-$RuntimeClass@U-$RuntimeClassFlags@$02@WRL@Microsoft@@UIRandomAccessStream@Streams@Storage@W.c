/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18015A528
 * Callers:
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x18015A89C (--0CReadOnlyRandomAccessStream@@QEAA@XZ.c)
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016C08 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180027368 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>(
        _QWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)a1);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(a1 + 2));
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(a1 + 3));
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 5));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Storage::Streams::IRandomAccessStream'};
  a1[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  a1[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Storage::Streams::IInputStream'};
  a1[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  a1[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::IClosable'};
  a1[5] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  a1[10] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
